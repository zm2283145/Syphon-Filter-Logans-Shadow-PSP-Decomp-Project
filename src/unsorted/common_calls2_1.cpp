/* Functions that only call other functions.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

void func_003A5190(void *);
struct SA6AC { PAD(0, 0x10); void *unk10; };
void func_0000A6AC(SA6AC *self) { func_003A5190(self->unk10); }

void func_0001CB70(void *);
struct S1CBF4 { void *unk0; };
s32 func_0001CBF4(S1CBF4 *self) {
    func_0001CB70(self->unk0);
    return 0;
}

void func_0001CD84(void *);
struct S1CF78 { void *unk0; };
s32 func_0001CF78(S1CF78 *self) {
    func_0001CD84(self->unk0);
    return 0;
}

void func_0002D0C4(void *);
struct S2D0D0 { void *unk0; };
s32 func_0002D0D0(S2D0D0 *self) {
    func_0002D0C4(self->unk0);
    return 0;
}

extern void *D_00629D80;
void func_0002E204(void *);
void func_0002E210(void) { func_0002E204(D_00629D80); }

void func_0002E260(void *);
void func_0002E27C(void) { func_0002E260(D_00629D80); }

void func_0002FB00(void *);
struct S30F44 { void *unk0; };
s32 func_00030F44(S30F44 *self) {
    func_0002FB00(self->unk0);
    return 0;
}

void func_0002FB24(void *);
struct S30F64 { void *unk0; };
s32 func_00030F64(S30F64 *self) {
    func_0002FB24(self->unk0);
    return 0;
}

void func_0002FBB4(void *);
struct S30F84 { void *unk0; };
s32 func_00030F84(S30F84 *self) {
    func_0002FBB4(self->unk0);
    return 0;
}

void func_0002FC84(void *);
struct S30FA4 { void *unk0; };
s32 func_00030FA4(S30FA4 *self) {
    func_0002FC84(self->unk0);
    return 0;
}

void func_0002FBEC(void *);
struct S30FC4 { void *unk0; };
s32 func_00030FC4(S30FC4 *self) {
    func_0002FBEC(self->unk0);
    return 0;
}

void func_0002FE48(void *);
struct S30FE4 { void *unk0; };
s32 func_00030FE4(S30FE4 *self) {
    func_0002FE48(self->unk0);
    return 0;
}

void func_0002FED4(void *);
struct S31004 { void *unk0; };
s32 func_00031004(S31004 *self) {
    func_0002FED4(self->unk0);
    return 0;
}

void func_00030080(void *);
struct S31024 { void *unk0; };
s32 func_00031024(S31024 *self) {
    func_00030080(self->unk0);
    return 0;
}

void func_0003010C(void *);
struct S31044 { void *unk0; };
s32 func_00031044(S31044 *self) {
    func_0003010C(self->unk0);
    return 0;
}

void func_003A5204(void *);
struct S37948 { PAD(0, 0x10); void *unk10; };
void func_00037948(S37948 *self) { func_003A5204(self->unk10); }

extern void *D_00629D18;
void func_000D14D8(void *);
void func_000522E8(void) { func_000D14D8(D_00629D18); }

void func_000523B4(void *);
struct S523E8 { void *unk0; };
s32 func_000523E8(S523E8 *self) {
    func_000523B4(self->unk0);
    return 0;
}

void func_000524A0(void *);
struct S524C4 { void *unk0; };
void func_000524C4(S524C4 *self) { func_000524A0(self->unk0); }

void func_002A4C2C(void *);
void func_00059F90(char *self) { func_002A4C2C(self + 0xDB0); }

void func_002A4D60(void *);
void func_00059FAC(char *self) { func_002A4D60(self + 0xDB0); }

void func_002A4D84(void *);
void func_00059FC8(char *self) { func_002A4D84(self + 0xDB0); }

extern void *D_0062B408;
void func_001FDF68(void *);
void func_0005E18C(void) { func_001FDF68(D_0062B408); }

void func_0005D2FC(void *);
struct S5E22C { PAD(0, 0x20); void *unk20; };
void func_0005E22C(S5E22C *self) { func_0005D2FC(self->unk20); }

extern void *D_00628EE4;
void func_003F7D20(void *);
void func_000632F4(void) { func_003F7D20(D_00628EE4); }

void func_005BD08C(void *);
void func_000635AC(char *self) { func_005BD08C(self + 4); }

extern void *D_00629E50;
void func_00074160(void *);
void func_00074188(void) { func_00074160(D_00629E50); }

void func_000741A8(void *);
void func_000741B8(void) { func_000741A8(D_00629E50); }

void func_000741D8(void *);
void func_00074224(void) { func_000741D8(D_00629E50); }

void func_00074A50(void *);
void func_00074A60(void) { func_00074A50(D_00629E50); }

void func_00074A80(void *);
void func_00074A90(void) { func_00074A80(D_00629E50); }

void func_00075C54(void *);
void func_00076BBC(void) { func_00075C54(D_00629E50); }

void func_000757A8(void *);
void func_00076D0C(void) { func_000757A8(D_00629E50); }

void func_000757C8(void *);
void func_00076D60(void) { func_000757C8(D_00629E50); }

void func_00075AB0(void *);
void func_00077258(void) { func_00075AB0(D_00629E50); }

void func_000758A4(void *);
void func_000772B4(void) { func_000758A4(D_00629E50); }

void func_00075918(void *);
void func_00077310(void) { func_00075918(D_00629E50); }

void func_0007598C(void *);
void func_0007736C(void) { func_0007598C(D_00629E50); }

void func_0007572C(void *);
void func_000773BC(void) { func_0007572C(D_00629E50); }

void func_000757E8(void *);
void func_00077410(void) { func_000757E8(D_00629E50); }

void func_00075C18(void *);
void func_00077C84(void) { func_00075C18(D_00629E50); }

void func_0007836C(void *);
struct S78374 { void *unk0; };
s32 func_00078374(S78374 *self) {
    func_0007836C(self->unk0);
    return 0;
}

void func_00078394(void *);
struct S7839C { void *unk0; };
s32 func_0007839C(S7839C *self) {
    func_00078394(self->unk0);
    return 0;
}

void func_003EEAD8(void *);
void func_0007A090(char *self) { func_003EEAD8(self + 4); }

void func_003A5228(void *);
struct S842C8 { PAD(0, 0x10); void *unk10; };
void func_000842C8(S842C8 *self) { func_003A5228(self->unk10); }

void func_000842F8(void *);
struct S84304 { void *unk0; };
s32 func_00084304(S84304 *self) {
    func_000842F8(self->unk0);
    return 0;
}

void func_00084324(void *);
struct S84330 { void *unk0; };
s32 func_00084330(S84330 *self) {
    func_00084324(self->unk0);
    return 0;
}

void func_00084350(void *);
struct S8435C { void *unk0; };
s32 func_0008435C(S8435C *self) {
    func_00084350(self->unk0);
    return 0;
}

void func_0008488C(void *);
struct S84894 { void *unk0; };
s32 func_00084894(S84894 *self) {
    func_0008488C(self->unk0);
    return 0;
}

void func_000848B4(void *);
struct S848BC { void *unk0; };
s32 func_000848BC(S848BC *self) {
    func_000848B4(self->unk0);
    return 0;
}

void func_000858E8(void *);
struct S85928 { void *unk0; };
s32 func_00085928(S85928 *self) {
    func_000858E8(self->unk0);
    return 0;
}

void func_00085948(void *);
struct S85984 { void *unk0; };
s32 func_00085984(S85984 *self) {
    func_00085948(self->unk0);
    return 0;
}

void func_000924FC(void *);
struct S92544 { void *unk0; };
s32 func_00092544(S92544 *self) {
    func_000924FC(self->unk0);
    return 0;
}

extern void *D_00686980;
void func_00099B6C(void *);
void func_0009A228(void) { func_00099B6C(D_00686980); }

void func_0009BE48(void *);
struct S9BE90 { void *unk0; };
s32 func_0009BE90(S9BE90 *self) {
    func_0009BE48(self->unk0);
    return 0;
}

void func_000A2034(void *);
struct SA2050 { void *unk0; };
s32 func_000A2050(SA2050 *self) {
    func_000A2034(self->unk0);
    return 0;
}

void func_000A2564(void *);
struct SA2598 { void *unk0; };
s32 func_000A2598(SA2598 *self) {
    func_000A2564(self->unk0);
    return 0;
}

void func_000A25B8(void *);
struct SA25EC { void *unk0; };
s32 func_000A25EC(SA25EC *self) {
    func_000A25B8(self->unk0);
    return 0;
}

extern void *D_00629E54;
void func_0013000C(void *);
void func_000AEE78(void) { func_0013000C(D_00629E54); }

void func_0012FFDC(void *);
void func_000B23A0(void) { func_0012FFDC(D_00629E54); }

extern void *D_00686CB8;
void func_000BAA88(void *);
void func_000BB220(void) { func_000BAA88(D_00686CB8); }

void func_000BEA60(void *);
struct SBEA7C { void *unk0; };
s32 func_000BEA7C(SBEA7C *self) {
    func_000BEA60(self->unk0);
    return 0;
}

void func_000BEA9C(void *);
struct SBEAB8 { void *unk0; };
s32 func_000BEAB8(SBEAB8 *self) {
    func_000BEA9C(self->unk0);
    return 0;
}

void func_0036D804(void *);
struct SCE914 { PAD(0, 0x70); void *unk70; };
void func_000CE914(SCE914 *self) { func_0036D804(self->unk70); }

void func_000D40AC(void *);
struct SD40B8 { void *unk0; };
s32 func_000D40B8(SD40B8 *self) {
    func_000D40AC(self->unk0);
    return 0;
}

void func_000CEE64(void *);
void func_000D41E0(void) { func_000CEE64(D_00629D18); }

void func_000D4220(void *);
struct SD4254 { void *unk0; };
s32 func_000D4254(SD4254 *self) {
    func_000D4220(self->unk0);
    return 0;
}

void func_000D436C(void *);
struct SD439C { void *unk0; };
s32 func_000D439C(SD439C *self) {
    func_000D436C(self->unk0);
    return 0;
}

void func_0010B870(void *);
struct SEA058 { PAD(0, 0xa10); void *unkA10; };
void func_000EA058(SEA058 *self) { func_0010B870(self->unkA10); }

void func_0010BB60(void *);
struct SEA074 { PAD(0, 0xa10); void *unkA10; };
void func_000EA074(SEA074 *self) { func_0010BB60(self->unkA10); }

void func_0010D550(void *);
struct SEA090 { PAD(0, 0xa10); void *unkA10; };
void func_000EA090(SEA090 *self) { func_0010D550(self->unkA10); }

void func_0010C398(void *);
struct SEA0AC { PAD(0, 0xa10); void *unkA10; };
void func_000EA0AC(SEA0AC *self) { func_0010C398(self->unkA10); }

void func_00113D64(void *);
struct SEA0C8 { PAD(0, 0xa10); void *unkA10; };
void func_000EA0C8(SEA0C8 *self) { func_00113D64(self->unkA10); }

void func_0010C3A0(void *);
struct SEA0E4 { PAD(0, 0xa10); void *unkA10; };
void func_000EA0E4(SEA0E4 *self) { func_0010C3A0(self->unkA10); }

void func_0010A7F0(void *);
struct SEA100 { PAD(0, 0xa10); void *unkA10; };
void func_000EA100(SEA100 *self) { func_0010A7F0(self->unkA10); }

void func_0037E1BC(void *);
struct S103258 { PAD(0, 0x380); void *unk380; };
void func_00103258(S103258 *self) { func_0037E1BC(self->unk380); }

void func_0004DC80(void *);
struct S124C34 { PAD(0, 0xc); void *unkC; };
void func_00124C34(S124C34 *self) { func_0004DC80(self->unkC); }

void func_0004DD3C(void *);
struct S124C50 { PAD(0, 0xc); void *unkC; };
void func_00124C50(S124C50 *self) { func_0004DD3C(self->unkC); }

void func_0012E0C0(void *);
struct S127A30 { PAD(0, 0x8e8); void *unk8E8; };
void func_00127A30(S127A30 *self) { func_0012E0C0(self->unk8E8); }

void func_0012E108(void *);
struct S127A4C { PAD(0, 0x8e8); void *unk8E8; };
void func_00127A4C(S127A4C *self) { func_0012E108(self->unk8E8); }

void func_0012E150(void *);
struct S127A68 { PAD(0, 0x8e8); void *unk8E8; };
void func_00127A68(S127A68 *self) { func_0012E150(self->unk8E8); }

void func_0023F69C(void *);
struct S127C74 { PAD(0, 0x8e4); void *unk8E4; };
void func_00127C74(S127C74 *self) { func_0023F69C(self->unk8E4); }

void func_0011740C(void *);
struct S127F78 { PAD(0, 0xa0c); void *unkA0C; };
void func_00127F78(S127F78 *self) { func_0011740C(self->unkA0C); }

void func_00117450(void *);
struct S127F94 { PAD(0, 0xa0c); void *unkA0C; };
void func_00127F94(S127F94 *self) { func_00117450(self->unkA0C); }

void func_001174B8(void *);
struct S127FB0 { PAD(0, 0xa0c); void *unkA0C; };
void func_00127FB0(S127FB0 *self) { func_001174B8(self->unkA0C); }

void func_001287FC(void *);
struct S128818 { void *unk0; };
s32 func_00128818(S128818 *self) {
    func_001287FC(self->unk0);
    return 0;
}

void func_00128838(void *);
struct S128854 { void *unk0; };
s32 func_00128854(S128854 *self) {
    func_00128838(self->unk0);
    return 0;
}

void func_00128874(void *);
struct S128890 { void *unk0; };
s32 func_00128890(S128890 *self) {
    func_00128874(self->unk0);
    return 0;
}

void func_001288B0(void *);
struct S1288CC { void *unk0; };
s32 func_001288CC(S1288CC *self) {
    func_001288B0(self->unk0);
    return 0;
}

void func_001288EC(void *);
struct S128908 { void *unk0; };
s32 func_00128908(S128908 *self) {
    func_001288EC(self->unk0);
    return 0;
}

void func_00128928(void *);
struct S128944 { void *unk0; };
s32 func_00128944(S128944 *self) {
    func_00128928(self->unk0);
    return 0;
}

void func_001287F4(void *);
struct S12932C { void *unk0; };
s32 func_0012932C(S12932C *self) {
    func_001287F4(self->unk0);
    return 0;
}

struct S1296FC { void *unk0; };
s32 func_001296FC(S1296FC *self) {
    func_001287F4(self->unk0);
    return 0;
}

void func_0012EA40(void *);
struct S12EAD8 { void *unk0; };
s32 func_0012EAD8(S12EAD8 *self) {
    func_0012EA40(self->unk0);
    return 0;
}

void func_0013961C(void *);
struct S139640 { void *unk0; };
s32 func_00139640(S139640 *self) {
    func_0013961C(self->unk0);
    return 0;
}

void func_00139660(void *);
struct S139668 { void *unk0; };
s32 func_00139668(S139668 *self) {
    func_00139660(self->unk0);
    return 0;
}

void func_0013AF48(void *);
struct S13AF68 { void *unk0; };
s32 func_0013AF68(S13AF68 *self) {
    func_0013AF48(self->unk0);
    return 0;
}

void func_0015394C(void *);
void func_00159310(char *self) { func_0015394C(self + 0x260); }

void func_0017FC98(void *);
struct S15BA58 { PAD(0, 0x224); void *unk224; };
void func_0015BA58(S15BA58 *self) { func_0017FC98(self->unk224); }

void func_00153A90(void *);
struct S16C5F0 { PAD(0, 0xc); void *unkC; };
void func_0016C5F0(S16C5F0 *self) { func_00153A90(self->unkC); }

void func_0017A890(void *);
struct S17A898 { void *unk0; };
s32 func_0017A898(S17A898 *self) {
    func_0017A890(self->unk0);
    return 0;
}

void func_0017A8B8(void *);
struct S17A8C0 { void *unk0; };
s32 func_0017A8C0(S17A8C0 *self) {
    func_0017A8B8(self->unk0);
    return 0;
}

void func_0017A580(void *);
struct S17BD00 { void *unk0; };
s32 func_0017BD00(S17BD00 *self) {
    func_0017A580(self->unk0);
    return 0;
}

void func_00158268(void *);
struct S17C514 { void *unk0; };
void func_0017C514(S17C514 *self) { func_00158268(self->unk0); }

void func_00158438(void *);
struct S17C530 { void *unk0; };
s32 func_0017C530(S17C530 *self) {
    func_00158438(self->unk0);
    return 0;
}

void func_0017F4AC(void *);
struct S17F9DC { PAD(0, 0xc); void *unkC; };
void func_0017F9DC(S17F9DC *self) { func_0017F4AC(self->unkC); }

struct S17FAA8 { PAD(0, 0xc); void *unkC; };
void func_0017FAA8(S17FAA8 *self) { func_0017F4AC(self->unkC); }

void func_000CF56C(void *);
void func_00192B64(void) { func_000CF56C(D_00629D18); }

void func_001947A0(void *);
struct S1947AC { void *unk0; };
s32 func_001947AC(S1947AC *self) {
    func_001947A0(self->unk0);
    return 0;
}

void func_001947CC(void *);
struct S1947D8 { void *unk0; };
s32 func_001947D8(S1947D8 *self) {
    func_001947CC(self->unk0);
    return 0;
}

void func_001949D8(void *);
struct S1949FC { void *unk0; };
s32 func_001949FC(S1949FC *self) {
    func_001949D8(self->unk0);
    return 0;
}

void func_003F929C(void *);
struct S1A1120 { PAD(0, 0xa5c); void *unkA5C; };
void func_001A1120(S1A1120 *self) { func_003F929C(self->unkA5C); }

void func_0023F408(void *);
struct S1A3E00 { PAD(0, 0x8e4); void *unk8E4; };
void func_001A3E00(S1A3E00 *self) { func_0023F408(self->unk8E4); }

void func_0023FCD0(void *);
struct S1A40C8 { PAD(0, 0x8e4); void *unk8E4; };
void func_001A40C8(S1A40C8 *self) { func_0023FCD0(self->unk8E4); }

void func_002A3A74(void *);
void func_001AA95C(char *self) { func_002A3A74(self + 0x150); }

void func_002A3A90(void *);
void func_001AA978(char *self) { func_002A3A90(self + 0x150); }

void func_002A3AAC(void *);
void func_001AA994(char *self) { func_002A3AAC(self + 0x150); }

void func_001CD794(void *);
struct S1CFD64 { PAD(0, 0x104); void *unk104; };
void func_001CFD64(S1CFD64 *self) { func_001CD794(self->unk104); }

void func_002084C8(void *);
struct S1D5AB8 { PAD(0, 0xe0); void *unkE0; };
void func_001D5AB8(S1D5AB8 *self) { func_002084C8(self->unkE0); }

void func_001D7BC0(void *);
struct S1D7C1C { void *unk0; };
s32 func_001D7C1C(S1D7C1C *self) {
    func_001D7BC0(self->unk0);
    return 0;
}

void func_001D4E00(void *);
struct S1E0314 { PAD(0, 0xc); void *unkC; };
void func_001E0314(S1E0314 *self) { func_001D4E00(self->unkC); }

void func_001CFE08(void *);
struct S1E0358 { PAD(0, 0xc); void *unkC; };
void func_001E0358(S1E0358 *self) { func_001CFE08(self->unkC); }

void func_002C5928(void *);
void func_001EDC94(char *self) { func_002C5928(self + 0x90); }

void func_002C6578(void *);
void func_001EDDE4(char *self) { func_002C6578(self + 0x90); }

void func_001F89C4(void *);
struct S1F89CC { void *unk0; };
s32 func_001F89CC(S1F89CC *self) {
    func_001F89C4(self->unk0);
    return 0;
}

void func_001F8494(void *);
struct S1F8E88 { void *unk0; };
s32 func_001F8E88(S1F8E88 *self) {
    func_001F8494(self->unk0);
    return 0;
}

void func_001F96B4(void *);
struct S1F96E4 { void *unk0; };
void func_001F96E4(S1F96E4 *self) { func_001F96B4(self->unk0); }

void func_001F9798(void *);
struct S1F97CC { void *unk0; };
s32 func_001F97CC(S1F97CC *self) {
    func_001F9798(self->unk0);
    return 0;
}

void func_001F9848(void *);
struct S1F9878 { void *unk0; };
s32 func_001F9878(S1F9878 *self) {
    func_001F9848(self->unk0);
    return 0;
}

void func_001F9898(void *);
struct S1F98CC { void *unk0; };
s32 func_001F98CC(S1F98CC *self) {
    func_001F9898(self->unk0);
    return 0;
}

void func_001F9C70(void *);
struct S1F9C98 { void *unk0; };
s32 func_001F9C98(S1F9C98 *self) {
    func_001F9C70(self->unk0);
    return 0;
}

void func_001FADB4(void *);
struct S1FADE4 { void *unk0; };
void func_001FADE4(S1FADE4 *self) { func_001FADB4(self->unk0); }

void func_001FD3D8(void *);
void func_001FEB88(void) { func_001FD3D8(D_0062B408); }

void func_001FD3F4(void *);
void func_001FEBC8(void) { func_001FD3F4(D_0062B408); }

void func_001FEC08(void *);
struct S1FEC34 { void *unk0; };
s32 func_001FEC34(S1FEC34 *self) {
    func_001FEC08(self->unk0);
    return 0;
}

void func_001FF420(void *);
struct S1FF444 { void *unk0; };
s32 func_001FF444(S1FF444 *self) {
    func_001FF420(self->unk0);
    return 0;
}

void func_001FFB34(void *);
struct S1FFB5C { void *unk0; };
s32 func_001FFB5C(S1FFB5C *self) {
    func_001FFB34(self->unk0);
    return 0;
}

void func_001FD62C(void *);
void func_001FFBF4(void) { func_001FD62C(D_0062B408); }

void func_001FFE84(void *);
struct S1FFEB0 { void *unk0; };
s32 func_001FFEB0(S1FFEB0 *self) {
    func_001FFE84(self->unk0);
    return 0;
}

void func_001FFED0(void *);
struct S1FFEF4 { void *unk0; };
void func_001FFEF4(S1FFEF4 *self) { func_001FFED0(self->unk0); }

void func_001FDE04(void *);
void func_00201974(void) { func_001FDE04(D_0062B408); }

void func_002053DC(void) { func_001FDE04(D_0062B408); }

void func_00206DE8(void) { func_001FDE04(D_0062B408); }

void func_002108BC(char *self) { func_002A4C2C(self + 0xDB0); }

void func_002108D8(char *self) { func_002A4D60(self + 0xDB0); }

void func_002108F4(char *self) { func_002A4D84(self + 0xDB0); }

void func_0021DFF8(void *);
struct S21E020 { void *unk0; };
s32 func_0021E020(S21E020 *self) {
    func_0021DFF8(self->unk0);
    return 0;
}

void func_0021E040(void *);
struct S21E068 { void *unk0; };
s32 func_0021E068(S21E068 *self) {
    func_0021E040(self->unk0);
    return 0;
}

void func_0021E088(void *);
struct S21E0B0 { void *unk0; };
s32 func_0021E0B0(S21E0B0 *self) {
    func_0021E088(self->unk0);
    return 0;
}

void func_0021E0D0(void *);
struct S21E0F8 { void *unk0; };
s32 func_0021E0F8(S21E0F8 *self) {
    func_0021E0D0(self->unk0);
    return 0;
}

void func_0021E118(void *);
struct S21E140 { void *unk0; };
s32 func_0021E140(S21E140 *self) {
    func_0021E118(self->unk0);
    return 0;
}

void func_0021E160(void *);
struct S21E188 { void *unk0; };
s32 func_0021E188(S21E188 *self) {
    func_0021E160(self->unk0);
    return 0;
}

void func_0021E1A8(void *);
struct S21E1D0 { void *unk0; };
s32 func_0021E1D0(S21E1D0 *self) {
    func_0021E1A8(self->unk0);
    return 0;
}

void func_0021E1F0(void *);
struct S21E218 { void *unk0; };
s32 func_0021E218(S21E218 *self) {
    func_0021E1F0(self->unk0);
    return 0;
}

void func_0021E300(void *);
struct S21E31C { void *unk0; };
s32 func_0021E31C(S21E31C *self) {
    func_0021E300(self->unk0);
    return 0;
}

void func_0021E33C(void *);
struct S21E358 { void *unk0; };
s32 func_0021E358(S21E358 *self) {
    func_0021E33C(self->unk0);
    return 0;
}

void func_0021E378(void *);
struct S21E394 { void *unk0; };
s32 func_0021E394(S21E394 *self) {
    func_0021E378(self->unk0);
    return 0;
}

void func_0021E3B4(void *);
struct S21E3D0 { void *unk0; };
s32 func_0021E3D0(S21E3D0 *self) {
    func_0021E3B4(self->unk0);
    return 0;
}

void func_000C7704(void *);
struct S227DAC { PAD(0, 0x54); void *unk54; };
void func_00227DAC(S227DAC *self) { func_000C7704(self->unk54); }

void func_00223F50(void *);
struct S2285C4 { PAD(0, 0x40); void *unk40; };
void func_002285C4(S2285C4 *self) { func_00223F50(self->unk40); }

void func_0022D604(void *);
void func_0022DC58(char *self) { func_0022D604(self + 0x40); }

void func_00231A80(void *);
struct S231AA8 { void *unk0; };
s32 func_00231AA8(S231AA8 *self) {
    func_00231A80(self->unk0);
    return 0;
}

extern void *D_0062989C;
void func_0023A3EC(void *);
void func_0023A3F4(void) { func_0023A3EC(D_0062989C); }

void func_00239488(void *);
struct S23B130 { PAD(0, 0x19c); void *unk19C; };
void func_0023B130(S23B130 *self) { func_00239488(self->unk19C); }

void func_00245838(void *);
struct S246770 { void *unk0; };
s32 func_00246770(S246770 *self) {
    func_00245838(self->unk0);
    return 0;
}

void func_002453B4(void *);
struct S246868 { void *unk0; };
s32 func_00246868(S246868 *self) {
    func_002453B4(self->unk0);
    return 0;
}

void func_003F97B0(void *);
struct S256424 { PAD(0, 0x34); void *unk34; };
void func_00256424(S256424 *self) { func_003F97B0(self->unk34); }

struct S25836C { PAD(0, 0x34); void *unk34; };
void func_0025836C(S25836C *self) { func_003F97B0(self->unk34); }

struct S25BE6C { PAD(0, 0x34); void *unk34; };
void func_0025BE6C(S25BE6C *self) { func_003F97B0(self->unk34); }

struct S25EFF8 { PAD(0, 0x34); void *unk34; };
void func_0025EFF8(S25EFF8 *self) { func_003F97B0(self->unk34); }

struct S262540 { PAD(0, 0x34); void *unk34; };
void func_00262540(S262540 *self) { func_003F97B0(self->unk34); }

struct S26B1F8 { PAD(0, 0x34); void *unk34; };
void func_0026B1F8(S26B1F8 *self) { func_003F97B0(self->unk34); }

struct S277D00 { PAD(0, 0x34); void *unk34; };
void func_00277D00(S277D00 *self) { func_003F97B0(self->unk34); }

void func_0055D434(void *);
void func_0028EB80(char *self) { func_0055D434(self + 0x60); }

void func_002A7D88(void *);
void func_002A9078(char *self) { func_002A7D88(self + 0x1D0); }

void func_002904B8(void *);
void func_002B4098(char *self) { func_002904B8(self + 0x10); }

void func_002B4A08(void *);
struct S2B4D9C { PAD(0, 4); void *unk4; };
void func_002B4D9C(S2B4D9C *self) { func_002B4A08(self->unk4); }

void func_002D246C(void *);
void func_002D24D4(char *self) { func_002D246C(self + 0xB0); }

void func_002D7170(void *);
struct S2D718C { void *unk0; };
void func_002D718C(S2D718C *self) { func_002D7170(self->unk0); }

extern void *D_0061435C;
void func_002D71A8(void *);
void func_002D71C0(void) { func_002D71A8(D_0061435C); }

void func_002D7450(void *);
void func_002D7468(void) { func_002D7450(D_0061435C); }

void func_003631B8(void *);
void func_0030C370(char *self) { func_003631B8(self + 0x7D4); }

void func_0030DBD4(void *);
void func_0030DBF8(char *self) { func_0030DBD4(self + 0x30); }

void func_003F99F8(void *);
struct S32B3A8 { PAD(0, 0x2c); void *unk2C; };
void func_0032B3A8(S32B3A8 *self) { func_003F99F8(self->unk2C); }

void func_002A8BC0(void *);
struct S330960 { PAD(0, 0x348); void *unk348; };
void func_00330960(S330960 *self) { func_002A8BC0(self->unk348); }

void func_002A83CC(void *);
struct S330A5C { PAD(0, 0x348); void *unk348; };
void func_00330A5C(S330A5C *self) { func_002A83CC(self->unk348); }

void func_002A89E4(void *);
struct S330A78 { PAD(0, 0x348); void *unk348; };
void func_00330A78(S330A78 *self) { func_002A89E4(self->unk348); }

void func_002A950C(void *);
struct S3312E4 { PAD(0, 0x348); void *unk348; };
void func_003312E4(S3312E4 *self) { func_002A950C(self->unk348); }

void func_002A9094(void *);
struct S33260C { PAD(0, 0x348); void *unk348; };
void func_0033260C(S33260C *self) { func_002A9094(self->unk348); }

void func_002A90B0(void *);
struct S332628 { PAD(0, 0x348); void *unk348; };
void func_00332628(S332628 *self) { func_002A90B0(self->unk348); }

void func_002A85B8(void *);
struct S332A2C { PAD(0, 0x348); void *unk348; };
void func_00332A2C(S332A2C *self) { func_002A85B8(self->unk348); }

void func_002A89B4(void *);
struct S332A48 { PAD(0, 0x348); void *unk348; };
void func_00332A48(S332A48 *self) { func_002A89B4(self->unk348); }

void func_002A8A48(void *);
struct S332A64 { PAD(0, 0x348); void *unk348; };
void func_00332A64(S332A64 *self) { func_002A8A48(self->unk348); }

void func_002A9B74(void *);
struct S332AA0 { PAD(0, 0x348); void *unk348; };
void func_00332AA0(S332AA0 *self) { func_002A9B74(self->unk348); }

void func_002C18B8(void *);
void func_003741D8(char *self) { func_002C18B8(self + 0xC0); }

extern void *D_00645BB4;
void func_0039D78C(void *);
void func_00385418(void) { func_0039D78C(D_00645BB4); }

void func_0039DB18(void *);
void func_00385438(void) { func_0039DB18(D_00645BB4); }

void func_00387EAC(char *self) { func_002C5928(self + 0x50); }

void func_0038801C(char *self) { func_002C6578(self + 0x50); }

void func_004320E0(void *);
struct S38A54C { void *unk0; };
void func_0038A54C(S38A54C *self) { func_004320E0(self->unk0); }

void func_0038EF90(void *);
struct S38EF9C { void *unk0; };
s32 func_0038EF9C(S38EF9C *self) {
    func_0038EF90(self->unk0);
    return 0;
}

void func_00568474(void *);
void func_0039DF90(char *self) { func_00568474(self + 0x164); }

void func_0039DFAC(void *);
void func_0039E1A4(char *self) { func_0039DFAC(self + 0x164); }

void func_005688A4(void *);
void func_0039EFD4(char *self) { func_005688A4(self + 0x178); }

void func_0056897C(void *);
void func_0039EFF0(char *self) { func_0056897C(self + 0x178); }

void func_003A2DC0(void *);
void func_003A3FC8(char *self) { func_003A2DC0(self + 0xC0); }

void func_003A3068(void *);
void func_003A3FE4(char *self) { func_003A3068(self + 0xC0); }

void func_003A3218(void *);
void func_003A4000(char *self) { func_003A3218(self + 0xC0); }

void func_003A4CD8(void *);
struct S3A52EC { void *unk0; };
void func_003A52EC(S3A52EC *self) { func_003A4CD8(self->unk0); }

void func_005BD11C(void *);
struct S3A7994 { void *unk0; };
void func_003A7994(S3A7994 *self) { func_005BD11C(self->unk0); }

void func_005BD104(void *);
struct S3A7A18 { void *unk0; };
void func_003A7A18(S3A7A18 *self) { func_005BD104(self->unk0); }

void func_005BD17C(void *);
struct S3A7A34 { void *unk0; };
void func_003A7A34(S3A7A34 *self) { func_005BD17C(self->unk0); }

void func_003B4B84(void *);
struct S3B4CCC { void *unk0; };
s32 func_003B4CCC(S3B4CCC *self) {
    func_003B4B84(self->unk0);
    return 0;
}

void func_003C8558(void *);
void func_003C861C(char *self) { func_003C8558(self + 0x50); }

void func_003CB194(void *);
void func_003CCBC0(char *self) { func_003CB194(self + 0x10); }

void func_003CB4A8(void *);
void func_003CCBDC(char *self) { func_003CB4A8(self + 0x10); }

void func_003CB7D8(void *);
void func_003CCBF8(char *self) { func_003CB7D8(self + 0x10); }

void func_003CB948(void *);
void func_003CCC14(char *self) { func_003CB948(self + 0x10); }

void func_003CB9B8(void *);
void func_003CCC30(char *self) { func_003CB9B8(self + 0x10); }

void func_003D5510(void *);
void func_003D69F0(char *self) { func_003D5510(self + 0x28); }

void func_003D557C(void *);
void func_003D6A0C(char *self) { func_003D557C(self + 0x28); }

void func_003D568C(void *);
void func_003D6A28(char *self) { func_003D568C(self + 0x28); }

void func_003CECD4(void *);
void func_003D9318(char *self) { func_003CECD4(self + 0x60); }

void func_003D7C4C(void *);
void func_003D9FA8(char *self) { func_003D7C4C(self + 0x10); }

void func_003E1D1C(void *);
void func_003E1DF0(char *self) { func_003E1D1C(self + 0x190); }

void func_003E1EFC(void *);
void func_003E1FC8(char *self) { func_003E1EFC(self + 0x190); }

void func_003E1FE4(void *);
void func_003E20B0(char *self) { func_003E1FE4(self + 0x190); }

void func_0039B770(void *);
void func_003E2414(char *self) { func_0039B770(self + 0x274); }

void func_0042A344(void *);
struct S3E6E70 { PAD(0, 0x380); void *unk380; };
void func_003E6E70(S3E6E70 *self) { func_0042A344(self->unk380); }

void func_003E1488(void *);
void func_003E6EAC(char *self) { func_003E1488(self + 0x60); }

struct S3E6FD0 { PAD(0, 0x34); void *unk34; };
void func_003E6FD0(S3E6FD0 *self) { func_003F97B0(self->unk34); }

void func_003FB43C(void *);
void func_003FF170(char *self) { func_003FB43C(self + 0x10); }

void func_0040912C(void *);
struct S4091B0 { void *unk0; };
s32 func_004091B0(S4091B0 *self) {
    func_0040912C(self->unk0);
    return 0;
}

void func_00408910(void *);
struct S409220 { void *unk0; };
s32 func_00409220(S409220 *self) {
    func_00408910(self->unk0);
    return 0;
}

extern void *D_00625094;
void func_00441FF8(void *);
void func_00442004(void) { func_00441FF8(D_00625094); }

void func_0057AF8C(void *);
void func_0045BE28(char *self) { func_0057AF8C(self + 8); }

void func_004D091C(void *);
void func_0047F9C4(char *self) { func_004D091C(self + 0x30); }

void func_004D0AA0(void *);
void func_0047F9E0(char *self) { func_004D0AA0(self + 0x30); }

void func_0048C794(char *self) { func_004D091C(self + 0x10); }

void func_0048C7B0(char *self) { func_004D0AA0(self + 0x10); }

void func_004BEEF4(void *);
struct S4B4C20 { PAD(0, 0x74); void *unk74; };
void func_004B4C20(S4B4C20 *self) { func_004BEEF4(self->unk74); }

void func_004C807C(void *);
void func_004C65B0(char *self) { func_004C807C(self + 0x10); }

void func_004C819C(void *);
void func_004C65CC(char *self) { func_004C819C(self + 0x10); }

void func_0057AB98(void *);
void func_0050BAA4(char *self) { func_0057AB98(self + 0x28); }

void func_0057AF18(void *);
void func_0050BAC0(char *self) { func_0057AF18(self + 0x28); }

void func_0050CA9C(char *self) { func_0057AB98(self + 8); }

void func_00562B74(void *);
void func_00562F0C(char *self) { func_00562B74(self + 0x190); }

}
