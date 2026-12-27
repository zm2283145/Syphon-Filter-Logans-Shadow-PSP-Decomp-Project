"""Write config/<module>/report_units.tsv, the units and categories of the public report.

    python3 tools/unit_facts.py ls
    python3 tools/report_units.py ls config/ls/report_units.tsv

See docs/report-units.md. Set DECOMP_ROOT to run it for another module.
"""
from project import path
import json,re,collections,csv,os,sys
P=re.compile(r'^[\w./\\: +-]*?[\w+-]+\.(?:cpp|cc|c)$')
def owner(p):
    q=p.replace('\\','/').lower();b=q.split('/')[-1]
    if 'sfgame' in q:return 'game'
    if 'cosmoslib' in q:return 'engine'
    if b.startswith('lobby_') or 'sfolobby' in q:return 'lobby'
    if '989snd' in q:return 'snd'
    if b.startswith('hk'):return 'havok'
    if re.search(r'^\.\./\.\./source/|svo3|rtcomm|/client/core',q) or b.startswith('sw') or 'rtime' in q:return 'online'
    return '?'
TOPIC=[  # (id, regex on file stem or class name); first hit wins
('online',r'^(Lobby|SVO::|svo_|SV[A-Z]|LobbyE|nLobbyEvent|sw[A-Z]|C(Http|Page|Cookie|Plugin|Query|Media)|\w*Tag(Module|List\w*)?$|\w*TagModule|Http|URIScheme|ImageDownload|RTComm|PSWorker|IWorker|Gui(Online|AdHoc|Lobby|Staging|Clan|Agency)|OnlineP|cLobby|ChatC|cClan|SVLinked|Font(Lib|Man)?Svo|Rijndael|LobbyV|LRESD)'),
('network',r'^(c?Net(?!work.*Gui)|c?AdHoc|cMissionServer|MissionServer|c?HeadSet|NellyMoser|crypt|cSessionM|cNETWORK|cHost|MultiplayerLevel|NetGame|cParamList)'),
('ui',r'^(Gui|Gui::.*|hud|cHud|c?interface|cIE_|cMAP_PROJ|cRADAR|c?Radar(?!Sensor)|miniMap|c?MiniMap|font|c?Font|c?Interface|DisplayLvlMap|itemSelect|cItemSelect|c?gadgetSelect|c?GadgetSelect|callouts|cBaseCallout|\w*Callout|Magma|c?DialogBox|cMenu\w*|reticle|c?Reticule|subtitle|c?Osk|globalization|cGlobaliz|unicode|dialog|cSyncBar|UiLighting|gui|c?MediaMissing|cGameCanvas|gameCanvas)'),
('weapons',r'^(c?Wpn|c?weapon|cWeapon|c?bullet|c?Bullet|c?grenade|c?Grenade|c?Darts?|cTaser|taser|cRecon|c?blast|c?Blast|c?Mine|c?tripwire|backpack|c?BackPack|cBackpack|c?inventory|c?GadgetMgr|c?gadget|c?targetManager|cTarget|targeting|c?ammo|c?zipline|c?Laser|c?Scope|flashlight|cDazzle|cProjectedFl|c?ManGun|c?turret|c?Turret|meleeData|cMelee(?!Cam)|c?DamageObj|damage|carryBomb|cCarryBomb|c?Bomb|areaEffect|cAreaEffect|c?Explos|c?WpnTempl|c?ShotGun|c?Beam|cFlakJ|cHelmetT|cShell|WeaponM|WeaponD|wpn|cStickyMine|WpnUber|cDetCode|cSpear)'),
('camera',r'^(c?cam|cCam|nCamera|c?gameCamera|cGameCamera|cMeleeCam|c?playerCamera|cCAMERA|SpectatorCamera|cSpect)'),
('actors',r'^(ai$|c?AI|cAi|c?actor|cActor|c?npc|c?Npc|cNPC|NPC|Human|human|cHuman|nHuman|nLib::nHuman|c?player|cPlayer|Player|c?character|cCharacter|cHavokChar|char_util|c?backUp|AgentProfile|cAgent|cGoal|c?cover|c?perception|cHotbox|hotbox|c?population|cSnapToWall|snapToWall|cPGOBJ|PGOBJ|cIkR|c?pathNode|c?path|cPath|cNav|c?nav|Man(_|Monster|Parts|PsP|SKL|Render)|manPsP|face|cFace|cVisibilityT|cRagd|cPopul|cTactic|interactM|cInteract|InteractM|cMountable|c?monster|c?quip|cBlood|Blood|cGesture|cSwim|swim|c?ladder|cClimb|c?ledge|cDeltaPos|team|cTeam|nProjectSpecific|humanoid|cEdgeSn|performAction|geometricContext|cPop|PVPPop|cGeometric|Player_F|SnapTo)'),
('animation',r'^(c?ska|cSka|c?skeleton|cSkel|c?motion|cMotion|c?anim|cAnim|cSplinedM|cBlendingS|BPMmodel|cBPM|c?SpringS|c?pose|cBone)'),
('physics',r'^(hk|c?physics|cPhysics|nPhysics|c?collision|cCollision|Collision|cMyPhys|c?octree|cOctree|Octree|cPointM|cConstraint|c?current|cCurrent|c?fluid(?!SurfaceR)|cFluid|c?Liquid|cBuoy|c?havok|cHavok|c?ragdoll|cRigid|cVUM|c?rope|c?cloth|c?materialP|cTerrain|c?heavyO|cHeavy|cNonPop|cLiq|c?Rag|Havok$)'),
('graphics',r'^(c?particle|cParticle|c?SpecFx|c?decal|cDecal|c?light|cLight|cOmni|cAmbient|cGameLight|c?texture|cTexture|Tex|cTex|c?DispList|c?render|cRender|c?Filter|cScreen|c?skybox|cSKYBOX|c?sky|cSky|cGameSky|c?skm|cSKM|c?model|cModel|c?fluidSurfaceR|c?Trail|c?tremor|c?Weather|cWeather|cSnow|cRain|c?fire|cFire|c?shadow|cShadow|c?material|cMaterial|Material|c?mesh|lineBase|cLine|c?prim|c?vum|GfxPsp|c?gfx|cEnv|c?envSet|c?EnvSet|c?EnvironmentE|c?Sludge|c?steam|Hgz|cHgz|animtex|cVolum|volumetric|c?billboard|cEffect|c?effect|cGlow|c?sprite|cProjector|c?SplineP|c?Splash|psp_?gfx|c?view|cHal|c?VBlank|c?dlist|c?fog|c?glass|WaterFx|cVisionFx|VisionFx|SkinModel|texman|cProjTex|XHal|xhal|XModel|Filter|cGameParticle|cScreenT)'),
('audio',r'^(cPlayVAG|c?sound|cSound|c?gameSound|cGameSound|c?music|cMusic|c?audio|cAudio|c?vag|cVAG|c?snd|Skat|SKAT|cAISound|animSound|c?stream(ing)?Sound|c?voice|cVoice|c?reverb|cAmbientS|cPlayVAG)'),
('movie',r'^(c?movie|cMovie|Movie|pspmovie|c?subT|MovieS)'),
('input',r'^(c?input|cInput|c?feedback|cFeedback|Feedback|c?pad|c?control(ler)?$|c?keymap|cButton)'),
('mission',r'^(c?script|cScript|nScript|Script|nNpcScript|c?objective|cObjective|Objective|c?cinem|cCinem|c?NIEvent|NI|cNI|cFXKey|cNode$|c?GamePlay|cGamePlay|GamePlay|c?bonus|cBonus|Bonus|c?checkpoint|cCheckpoint|Checkpoint|c?career|c?LifeTime|LifeTime|c?mission|cMission|c?schedule|cScreenEffectKey|c?trigger|cTrigger|Trigger|c?journal|cJournal|c?message|cEditor|Editor|mismod|MisMod|c?rank|c?score|cPvP|c?episode|cEpis|cLevelScr|HumanScr|cObj|c?spawn|cSpawn|cRespawn|cStats|c?DU_|cDU|cNotify|c?hint|c?tutor|c?Generator|cGenerator|c?timer(E|S))'),
('world',r'^(c?Elevator|c?escalator|cEscalator|c?door|cDoor|c?searchlight|cSearchlight|cGameSearch|cTurretSearch|c?machine|cMachine|cState|c?gobj|cGOBJ|c?gameobj|cGameO|gameG|GameG|cGameGO|c?crate|cGrate|cEdgeBox|c?box|c?switch|cSwitch|c?vehicle|c?breakable|cBreak|c?pickup|cPick|c?item|cItem|cDestr|c?destroy|c?prop$|cProp$|c?keypad|cWaterG|c?Beacon|CarryO|cCarry|c?flag|c?capture|cGob|Gob|c?level|cLevel|c?zone|cSurface|cSensor|c?sensor|c?train|cTrain|c?tram|cMover|c?crane|c?hatch|c?valve|c?gen|Searchlight|tank|MachineState|CarryObject|BombSite|cConnector)'),
('resources',r'^(c?file|cFile|FileH|c?hog|cHog|Hog|c?ini|cIni|Ini|c?loader|cLoader|Loader|c?saveable|cSave|save|c?memcard|cMemCard|c?memstick|cHash|c?resource|cResource|c?fstream|cBuffer|Buffer|BufferIO|cGameIni|GenInfo|cGenInfo|NPCInfo|c?Info|c?csv|\w*Csv|c?database|c?template|GameData|cGameData|c?profile|cProfile|PropertyT|cPropertyT|PROPERTY|cAnimCsv|c?asset|cRequest|c?tweak|cAutoReg|nGeneric|cStoredP|SaveData|ScoringTemplate)'),
('system',r'^(main|c?game$|cGameSystem|cGame$|c?gameFront|c?system|cSystem|c?mem$|cMem|c?mem(ory|man)|c?volatile|c?string|cString|c?callback|cCB|c?thread|cThread|c?time|cTime|c?debug|c?util|c?libinit|c?BlockA|c?math|cMath|c?vector|c?matrix|c?quat|c?rand|c?log|c?clock|c?kernel|cSingleton|cAssoc|cBit|cRefC|c?list|cList|c?assert|c?core|c?crc|c?spline|nMSG|cNetMsg|cEngine|c?config|cConfig|c?factory|cUser|c?linked|c?Utility|cDeferred|c?frame|c?boot|zlib|std::|cxx|xlib|xform|updateSched|c?SceneMan|cArray_|XTimer)'),
]
TOPIC=[(k,re.compile(r,re.I if False else 0)) for k,r in TOPIC]
def topic(n):
    n=re.sub(r'^(<unnamed>::|nMSGGAME::|nMSGLIB::|\(anonymous\)::)','',n)
    m=re.match(r'^(cSingleton|cAssocArray|cRefCountObj|cBlendingStack|ConcreteWidgetClassRep|Gui::ConcreteWidgetClassRep)<(.*)>$',n)
    if m:n=m[2]
    for k,r in TOPIC:
        if r.match(n):return k
    return None
def stem(s):return re.sub(r'\.\w+$','',s.replace('\\','/').split('/')[-1])
def fname(s):return s.replace('\\','/').split('/')[-1]
PFX={'game':'SFGame','engine':'CosmosLib','lobby':'SFOLobby','snd':'989snd','havok':'Havok','online':'Network'}
def own2(s):
    q=s.replace('\\','/')
    if q.startswith('Source/'):return 'engine'
    if q.startswith('../../source/'):return 'online'
    o=owner(s);return 'havok' if o=='?' and re.match(r'^(error|memory|stream|world|collide|util)/',q) else o
def run(m):
    R=json.load(open(path('build',m,'dump.json')));R.sort();O=collections.OrderedDict()
    for r in R:O.setdefault(r[2],[]).append(r)
    keys=sorted(O);info={}
    for o in keys:
        F=O[o];c=collections.Counter(s for r in F for s in set(r[6]) if P.match(s))
        # merge spellings of a path
        c2=collections.OrderedDict()
        for s,n in c.items():c2.setdefault((own2(s),fname(s)),0);c2[(own2(s),fname(s))]+=n
        cl=collections.Counter(r[3] for r in F if r[3]);g=sum(r[5] for r in F);s=sum(r[4] for r in F)
        info[o]=dict(files=c2,cl=cl,gcc=g/max(1,g+s))
    # owner of unnamed objects
    named=[o for o in keys if info[o]['files']]
    for o in keys:
        i=info[o]
        if i['files']:i['own']=collections.Counter({k:0 for k in []}) or max(i['files'],key=i['files'].get)[0];continue
        top=i['cl'].most_common(1)[0][0] if i['cl'] else ''
        if top.startswith('hk'):i['own']='havok';continue
        if i['gcc']>.5:i['own']='gcc';continue
        pv=[x for x in named if x<o][-1:];nx=[x for x in named if x>o][:1]
        a=max(info[pv[0]]['files'],key=info[pv[0]]['files'].get)[0] if pv else None
        b=max(info[nx[0]]['files'],key=info[nx[0]]['files'].get)[0] if nx else None
        i['own']=a if a==b else (b if a is None else a if b is None else '?')
    out=[]
    for o in keys:
        F=O[o];i=info[o];files=i['files']
        if len(files)==1:
            (ow,f),=files;names=[(ow,f,'file')]*len(F)
        elif files:
            mk=[None]*len(F)
            for k,r in enumerate(F):
                s=[x for x in r[6] if P.match(x)]
                if s:mk[k]=(own2(s[0]),fname(s[0]))
            names=[None]*len(F)
            for k in range(len(F)):
                if mk[k]:names[k]=(*mk[k],'file');continue
                a=next((mk[j] for j in range(k-1,-1,-1) if mk[j]),None);b=next((mk[j] for j in range(k+1,len(F)) if mk[j]),None)
                if a and a==b:names[k]=(*a,'file')
                else:
                    L=[x for x in(a,b) if x];names[k]=(L[0][0] if len({x[0] for x in L})==1 else '?','..'.join(fname_(x[1]) for x in L),'near')
        else:
            top=i['cl'].most_common(1)[0][0] if i['cl'] else None
            names=[(i['own'],f'({top})' if top else f'(object {o:03d})','class' if top else 'none')]*len(F)
        for r,n in zip(F,names):
            ow,nm,ev=n
            t=None
            if ev=='file':t=topic(re.sub(r'\.\w+$','',nm))
            elif ev in('class',):t=topic(nm[1:-1])
            if ev=='near':
                t=topic(r[3]) if r[3] else None
                if not t:
                    T={topic(re.sub(r'\.\w+$','',x)) for x in nm.split('..')};t=T.pop() if len(T)==1 else None
            if ow in('gcc','?') or ev=='near':
                S=' '.join(r[6])
                if r[5]>r[4]:ow='gcc' if ow!='game' else ow
            if t is None and ev in('none','near') and ' ' .join(r[6]):
                H=[h for x in r[6] for h in re.findall(r'(\w+)\.hh',x)]
                T={topic(h) for h in H if h.lower() not in('array','linklist','string','hash','assert')}-{None}
                if len(T)==1:t=T.pop()
            if ow=='havok' and r[5]>r[4]:ow='gcc'
            if ow=='gcc':t='libs'
            if ow=='havok':t='physics'
            if ow=='snd':t='audio'
            if ow in('online','lobby'):t='online'
            out.append([r[0],r[1],ow,nm,ev,t,r[3]])
    by=collections.defaultdict(collections.Counter)
    for u in out:
        if u[4]=='none' and u[5]:by[u[3]][u[5]]+=1
    for u in out:
        if u[4]=='none' and not u[5] and len(by[u[3]])==1:u[5]=next(iter(by[u[3]]))
    return out
def fname_(x):return x
def label(ow,nm,ev):
    d={**PFX,'gcc':'Libraries','?':'Unknown'}[ow]
    if ev in('file','near'):return d+'/'+nm.replace('..','~')
    n=re.sub(r'[^\w.:-]+','_',nm.strip('()')).strip('_').replace('::','.')
    return f'{d}/unnamed/{n}'
OWN={'game':'game','engine':'engine','lobby':'lobby','online':'online_libs','havok':'havok','snd':'sound_lib','gcc':'system_libs','?':'unknown'}
TOP={'online':'online_play','network':'online_play','physics':'physics','actors':'actors','libs':None,None:'unclassified'}
def write(m,dst):
    U=sorted(run(m),key=lambda u:u[0]);rows=[]
    for a,z,ow,nm,ev,t,_ in U:
        k=[OWN[ow]]
        if ow!='gcc':k.append(TOP.get(t,t))
        if ow in('online','havok','snd','gcc'):k.append('middleware')
        k=','.join(sorted({x for x in k if x and x!='unknown'}|({'unclassified'} if ow=='?' else set())))
        row=[label(ow,nm,ev),k,{'file':'file name','near':'neighbours','class':'class name','none':'position'}[ev]]
        if rows and rows[-1][2:]==row:rows[-1][1]=a+z
        else:rows.append([a,a+z]+row)
    with open(dst,'w',newline='\n') as f:
        f.write('start\tend\tunit\tcategories\tevidence\n')
        for a,b,*r in rows:f.write(f'{a:06x}\t{b:06x}\t'+'\t'.join(r)+'\n')
    print(m,len(rows),'ranges',len({r[2] for r in rows}),'units')
if __name__=='__main__':
    write(sys.argv[1],sys.argv[2])
