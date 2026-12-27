"""Collect facts about each function for tools/report_units.py.

    python3 tools/unit_facts.py ls      writes build/ls/dump.json (ignored by git)

For each function: address, size, original object number (from the relocation order),
class (from the type data), counts of SNC and GCC style register copies, strings used.
"""
import bisect,collections,json,re,sys
from analyze import Analysis
from project import Module,path
from prx import Prx
from rtti import Rtti
from split import runs_of
m=Module(sys.argv[1]);a=Analysis(Prx(m.fetch()));rt=Rtti(a);own,_=rt.owners()
runs=runs_of(a.by_section['.text']);cuts=set();order=sorted(runs)
for (_,last),(first,_) in zip(order,order[1:]):
    i=bisect.bisect_right(a.starts,first)-1
    if a.starts[i]>last:cuts.add(a.starts[i])
cuts=sorted(cuts|{0});prev=None;n=-1;ow={}
for lo,_ in runs:
    if prev is None or lo<prev:n+=1
    prev=lo;p=cuts[bisect.bisect_right(cuts,lo)-1];ow.setdefault(p,n)
R=[]
for f in a.funcs:
    p=cuts[bisect.bisect_right(cuts,f.start)-1];S=[];c=collections.Counter()
    for x in range(f.start,f.end,4):
        w=a.words[x>>2]
        if w>>26==0 and (w>>16&31)==0 and w>>21&31 and w>>6&31==0 and w>>11&31:c[{0x25:'snc',0x21:'gcc'}.get(w&63)]+=1
        r=a.relocs.get(x)
        if r is not None and r.type==6:
            s=a.prx.section_at(r.target);t=rt.string(r.target) if s and s.data and s.name!='.text' else None
            if t and len(t)>3:S.append(t[:160])
    R.append([f.start,f.end-f.start,ow.get(p,-1),own[f.start][0].name if f.start in own else '',c['snc'],c['gcc'],S])
json.dump(R,open(path('build',m.name,'dump.json'),'w'));print(m.name,len(R),n+1)
