/* Script wrappers: they unpack the arguments and call the real function.
   Each file also needs the small function that converts the object, because the
   compiler keeps a value in $a1 across that call.
   Which original files they came from is not known. */
#include "types.h"

struct ScriptArgs2 { void *unk0; s32 unk4; };

extern "C" {

void *func_00004B14(void *self) { return self; }

void *func_00016F40(void *self) { return self; }

void *func_000413E8(void *self) { return self; }

void *func_00047524(void *self) { return self; }

void *func_0005A06C(void *self) { return self; }

void *func_00065674(void *self) { return self; }

void *func_00067314(void *self) { return self; }

void *func_000884D4(void *self) { return self; }

void *func_000C8294(void *self) { return self; }

void *func_001287F4(void *self) { return self; }

void *func_00145CE8(void *self) { return self; }

void *func_00152704(void *self) { return self; }

void *func_0017A580(void *self) { return self; }

void *func_00194790(void *self) { return self; }

void *func_001A47D8(void *self) { return self; }

void *func_00213B48(void *self) { return self; }

void *func_00228BB4(void *self) { return self; }

void *func_003B4B7C(void *self) { return self; }

void *func_00004B14(void *);
void func_000045B4(void *, s32);
s32 func_00004C9C(ScriptArgs2 *args) {
    func_000045B4(func_00004B14(args->unk0), args->unk4);
    return 0;
}

void *func_00016F40(void *);
void func_00016CFC(void *, u8);
s32 func_00017DF0(ScriptArgs2 *args) {
    func_00016CFC(func_00016F40(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00012AA8(void *, s32);
s32 func_00017FB4(ScriptArgs2 *args) {
    func_00012AA8(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00012C14(void *, s32);
s32 func_00017FE4(ScriptArgs2 *args) {
    func_00012C14(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00016DDC(void *, u8);
s32 func_00018014(ScriptArgs2 *args) {
    func_00016DDC(func_00016F40(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_002DA9AC(void *);
void func_000166A0(void *, void *);
s32 func_00018074(ScriptArgs2 *args) {
    void *first = func_00016F40(args->unk0);
    func_000166A0(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00016D2C(void *, s32);
s32 func_00018120(ScriptArgs2 *args) {
    func_00016D2C(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void *func_000413E8(void *);
void func_00040574(void *, void *);
s32 func_00041828(ScriptArgs2 *args) {
    void *first = func_000413E8(args->unk0);
    func_00040574(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_000409B0(void *, s32);
s32 func_00041A3C(ScriptArgs2 *args) {
    func_000409B0(func_000413E8(args->unk0), args->unk4);
    return 0;
}

void func_00040A70(void *, s32);
s32 func_00041A6C(ScriptArgs2 *args) {
    func_00040A70(func_000413E8(args->unk0), args->unk4);
    return 0;
}

void *func_00047524(void *);
void func_00046850(void *, u8);
s32 func_00047588(ScriptArgs2 *args) {
    func_00046850(func_00047524(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_00065674(void *);
void func_001A02C4(void *, u8);
s32 func_0006A140(ScriptArgs2 *args) {
    func_001A02C4(func_00065674(args->unk0), args->unk4 != 0);
    return 0;
}

void func_001A046C(void *, u8);
s32 func_0006A214(ScriptArgs2 *args) {
    func_001A046C(func_00065674(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_00067314(void *);
void func_00066FA8(void *, s32);
s32 func_0006A35C(ScriptArgs2 *args) {
    func_00066FA8(func_00067314(args->unk0), args->unk4);
    return 0;
}

void func_00066E28(void *, s32);
s32 func_0006A38C(ScriptArgs2 *args) {
    func_00066E28(func_00067314(args->unk0), args->unk4);
    return 0;
}

void *func_000884D4(void *);
void func_00087D9C(void *, void *);
s32 func_00088D40(ScriptArgs2 *args) {
    void *first = func_000884D4(args->unk0);
    func_00087D9C(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00087DFC(void *, void *);
s32 func_00088D84(ScriptArgs2 *args) {
    void *first = func_000884D4(args->unk0);
    func_00087DFC(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00087FD0(void *, u8);
s32 func_00089008(ScriptArgs2 *args) {
    func_00087FD0(func_000884D4(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_000C8294(void *);
void func_000C7C4C(void *, s32);
s32 func_000CA7FC(ScriptArgs2 *args) {
    func_000C7C4C(func_000C8294(args->unk0), args->unk4);
    return 0;
}

void func_000C7D44(void *, s32);
s32 func_000CA854(ScriptArgs2 *args) {
    func_000C7D44(func_000C8294(args->unk0), args->unk4);
    return 0;
}

void func_000C7E38(void *, void *);
s32 func_000CA908(ScriptArgs2 *args) {
    void *first = func_000C8294(args->unk0);
    func_000C7E38(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_000C7888(void *, u8);
s32 func_000CA94C(ScriptArgs2 *args) {
    func_000C7888(func_000C8294(args->unk0), args->unk4 != 0);
    return 0;
}

void func_000C7E7C(void *, s32);
s32 func_000CA984(ScriptArgs2 *args) {
    func_000C7E7C(func_000C8294(args->unk0), args->unk4);
    return 0;
}

void *func_001287F4(void *);
void func_00306B00(void *, s32);
s32 func_00128AA8(ScriptArgs2 *args) {
    func_00306B00(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_00127B48(void *, u8);
s32 func_00128C3C(ScriptArgs2 *args) {
    func_00127B48(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00127984(void *, s32);
s32 func_00128DC4(ScriptArgs2 *args) {
    func_00127984(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_000E9CA8(void *, s32);
s32 func_00128ED4(ScriptArgs2 *args) {
    func_000E9CA8(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_000E9E40(void *, s32);
s32 func_00128F7C(ScriptArgs2 *args) {
    func_000E9E40(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_00329030(void *, u8);
s32 func_001291B4(ScriptArgs2 *args) {
    func_00329030(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00307170(void *, s32);
s32 func_001291EC(ScriptArgs2 *args) {
    func_00307170(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_0030719C(void *, s32);
s32 func_0012921C(ScriptArgs2 *args) {
    func_0030719C(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_003061A8(void *, u8);
s32 func_0012924C(ScriptArgs2 *args) {
    func_003061A8(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00306684(void *, u8);
s32 func_00129284(ScriptArgs2 *args) {
    func_00306684(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_003066B8(void *, u8);
s32 func_001292BC(ScriptArgs2 *args) {
    func_003066B8(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_003066DC(void *, u8);
s32 func_001292F4(ScriptArgs2 *args) {
    func_003066DC(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_000E4A04(void *, u8);
s32 func_00129374(ScriptArgs2 *args) {
    func_000E4A04(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00305F50(void *, s32);
s32 func_001293AC(ScriptArgs2 *args) {
    func_00305F50(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_000E4F80(void *, u8);
s32 func_0012971C(ScriptArgs2 *args) {
    func_000E4F80(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00305E44(void *, u8);
s32 func_0012985C(ScriptArgs2 *args) {
    func_00305E44(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_0030721C(void *, u8);
s32 func_00129A08(ScriptArgs2 *args) {
    func_0030721C(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00307224(void *, u8);
s32 func_00129AB0(ScriptArgs2 *args) {
    func_00307224(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00127AF8(void *, s32);
s32 func_00129B50(ScriptArgs2 *args) {
    func_00127AF8(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_00127A84(void *, s32);
s32 func_00129B80(ScriptArgs2 *args) {
    func_00127A84(func_001287F4(args->unk0), args->unk4);
    return 0;
}

void func_00127D40(void *, u8);
s32 func_00129C64(ScriptArgs2 *args) {
    func_00127D40(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00127F2C(void *, u8);
s32 func_00129C9C(ScriptArgs2 *args) {
    func_00127F2C(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00127FCC(void *, u8);
s32 func_00129EC4(ScriptArgs2 *args) {
    func_00127FCC(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00128058(void *, u8);
s32 func_00129F58(ScriptArgs2 *args) {
    func_00128058(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00128080(void *, u8);
s32 func_00129F90(ScriptArgs2 *args) {
    func_00128080(func_001287F4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_001280AC(void *, void *);
s32 func_00129FC8(ScriptArgs2 *args) {
    void *first = func_001287F4(args->unk0);
    func_001280AC(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void *func_00145CE8(void *);
void func_001443A8(void *, void *);
s32 func_00146C68(ScriptArgs2 *args) {
    void *first = func_00145CE8(args->unk0);
    func_001443A8(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

s32 func_00146E94(ScriptArgs2 *args) {
    func_001A02C4(func_00145CE8(args->unk0), args->unk4 != 0);
    return 0;
}

s32 func_00146F68(ScriptArgs2 *args) {
    func_001A046C(func_00145CE8(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_00152704(void *);
void func_001520AC(void *, void *);
s32 func_00152800(ScriptArgs2 *args) {
    void *first = func_00152704(args->unk0);
    func_001520AC(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void *func_0017A580(void *);
void func_001777A4(void *, void *);
s32 func_0017A900(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_001777A4(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_001777E8(void *, void *);
s32 func_0017A944(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_001777E8(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_001781C4(void *, void *);
s32 func_0017AB64(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_001781C4(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00177D08(void *, void *);
s32 func_0017AE04(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00177D08(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00177E20(void *, void *);
s32 func_0017AE74(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00177E20(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00177E70(void *, s32);
s32 func_0017AEE0(ScriptArgs2 *args) {
    func_00177E70(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00177A60(void *, void *);
s32 func_0017AF38(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00177A60(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00177B18(void *, u8);
s32 func_0017AFF8(ScriptArgs2 *args) {
    func_00177B18(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00178FF8(void *, s32);
s32 func_0017B030(ScriptArgs2 *args) {
    func_00178FF8(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00179020(void *, s32);
s32 func_0017B060(ScriptArgs2 *args) {
    func_00179020(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00179064(void *, s32);
s32 func_0017B0E4(ScriptArgs2 *args) {
    func_00179064(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_001793F8(void *, u8);
s32 func_0017B164(ScriptArgs2 *args) {
    func_001793F8(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00179390(void *, s32);
s32 func_0017B30C(ScriptArgs2 *args) {
    func_00179390(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_001779D0(void *, s32);
s32 func_0017B474(ScriptArgs2 *args) {
    func_001779D0(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_001779F4(void *, s32);
s32 func_0017B50C(ScriptArgs2 *args) {
    func_001779F4(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00177988(void *, s32);
s32 func_0017B65C(ScriptArgs2 *args) {
    func_00177988(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_001779AC(void *, s32);
s32 func_0017B68C(ScriptArgs2 *args) {
    func_001779AC(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_0017948C(void *, u8);
s32 func_0017B6BC(ScriptArgs2 *args) {
    func_0017948C(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00179288(void *, void *);
s32 func_0017B95C(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00179288(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_0017952C(void *, u8);
s32 func_0017BD20(ScriptArgs2 *args) {
    func_0017952C(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_001798C4(void *, s32);
s32 func_0017BD58(ScriptArgs2 *args) {
    func_001798C4(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00179918(void *, s32);
s32 func_0017BD88(ScriptArgs2 *args) {
    func_00179918(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00179568(void *, u8);
s32 func_0017BDB8(ScriptArgs2 *args) {
    func_00179568(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00179A34(void *, s32);
s32 func_0017BEB4(ScriptArgs2 *args) {
    func_00179A34(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_001799F8(void *, u8);
s32 func_0017C0B4(ScriptArgs2 *args) {
    func_001799F8(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00179CF8(void *, u8);
s32 func_0017C47C(ScriptArgs2 *args) {
    func_00179CF8(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00179D34(void *, s32);
s32 func_0017C4B4(ScriptArgs2 *args) {
    func_00179D34(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00179E0C(void *, s32);
s32 func_0017C4E4(ScriptArgs2 *args) {
    func_00179E0C(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00177D2C(void *, void *);
s32 func_0017C57C(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00177D2C(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00179D78(void *, s32);
s32 func_0017C7DC(ScriptArgs2 *args) {
    func_00179D78(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_00179B08(void *, u8);
s32 func_0017C90C(ScriptArgs2 *args) {
    func_00179B08(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00179E30(void *, u8);
s32 func_0017C944(ScriptArgs2 *args) {
    func_00179E30(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_0017829C(void *, s32);
s32 func_0017D664(ScriptArgs2 *args) {
    func_0017829C(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_001782E0(void *, s32);
s32 func_0017D694(ScriptArgs2 *args) {
    func_001782E0(func_0017A580(args->unk0), args->unk4);
    return 0;
}

void func_0017842C(void *, u8);
s32 func_0017D760(ScriptArgs2 *args) {
    func_0017842C(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_001F8544(void *);
void func_00178BA0(void *, void *);
s32 func_0017D9CC(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00178BA0(first, func_001F8544((void *)args->unk4));
    return 0;
}

void func_00178D58(void *, u8);
s32 func_0017DA80(ScriptArgs2 *args) {
    func_00178D58(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00178DDC(void *, u8);
s32 func_0017DB08(ScriptArgs2 *args) {
    func_00178DDC(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00178E18(void *, u8);
s32 func_0017DB40(ScriptArgs2 *args) {
    func_00178E18(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00178E54(void *, void *);
s32 func_0017DB78(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00178E54(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void *func_0016CBAC(void *);
void func_00178F40(void *, void *);
s32 func_0017DCF8(ScriptArgs2 *args) {
    void *first = func_0017A580(args->unk0);
    func_00178F40(first, func_0016CBAC((void *)args->unk4));
    return 0;
}

void func_00178FAC(void *, u8);
s32 func_0017DD90(ScriptArgs2 *args) {
    func_00178FAC(func_0017A580(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_00194790(void *);
void func_00192B64(void *, s32);
s32 func_0019524C(ScriptArgs2 *args) {
    func_00192B64(func_00194790(args->unk0), args->unk4);
    return 0;
}

void *func_001A47D8(void *);
void func_001A3BA4(void *, s32);
s32 func_001A55B0(ScriptArgs2 *args) {
    func_001A3BA4(func_001A47D8(args->unk0), args->unk4);
    return 0;
}

void func_001A3E00(void *, s32);
s32 func_001A56EC(ScriptArgs2 *args) {
    func_001A3E00(func_001A47D8(args->unk0), args->unk4);
    return 0;
}

void func_001A3A1C(void *, s32);
s32 func_001A571C(ScriptArgs2 *args) {
    func_001A3A1C(func_001A47D8(args->unk0), args->unk4);
    return 0;
}

void func_001A3FF0(void *, void *);
s32 func_001A581C(ScriptArgs2 *args) {
    void *first = func_001A47D8(args->unk0);
    func_001A3FF0(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_001A4124(void *, s32);
s32 func_001A58B4(ScriptArgs2 *args) {
    func_001A4124(func_001A47D8(args->unk0), args->unk4);
    return 0;
}

void func_001A415C(void *, s32);
s32 func_001A58E4(ScriptArgs2 *args) {
    func_001A415C(func_001A47D8(args->unk0), args->unk4);
    return 0;
}

void *func_003EF028(void *);
void func_001A4194(void *, void *);
s32 func_001A5914(ScriptArgs2 *args) {
    void *first = func_001A47D8(args->unk0);
    func_001A4194(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_001A3FC0(void *, u8);
s32 func_001A5CC0(ScriptArgs2 *args) {
    func_001A3FC0(func_001A47D8(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_00213B48(void *);
void func_002138A0(void *, s32);
s32 func_00213D84(ScriptArgs2 *args) {
    func_002138A0(func_00213B48(args->unk0), args->unk4);
    return 0;
}

void *func_00228BB4(void *);
void func_00228628(void *, u8);
s32 func_002293F8(ScriptArgs2 *args) {
    func_00228628(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002285F4(void *, u8);
s32 func_002295CC(ScriptArgs2 *args) {
    func_002285F4(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002286E0(void *, u8);
s32 func_00229748(ScriptArgs2 *args) {
    func_002286E0(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002287AC(void *, s32);
s32 func_00229838(ScriptArgs2 *args) {
    func_002287AC(func_00228BB4(args->unk0), args->unk4);
    return 0;
}

void *func_003B4B7C(void *);
void func_003B4A00(void *, void *);
s32 func_003B4EBC(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B4A00(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B06EC(void *, void *);
s32 func_003B4F00(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B06EC(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B2FDC(void *, void *);
s32 func_003B4F44(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B2FDC(first, func_003EF028((void *)args->unk4));
    return 0;
}

}
