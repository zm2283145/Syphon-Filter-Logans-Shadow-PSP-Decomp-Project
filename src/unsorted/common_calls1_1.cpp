/* Functions that only call other functions.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

void *func_00001AB8(void);
struct S1AC4 { s32 unk0; };
s32 func_00001AC4(void) { return ((S1AC4 *)func_00001AB8())->unk0; }

void *func_00001F40(void);
struct S1F4C { s32 unk0; };
s32 func_00001F4C(void) { return ((S1F4C *)func_00001F40())->unk0; }

void *func_00004A68(void);
struct S4A74 { s32 unk0; };
s32 func_00004A74(void) { return ((S4A74 *)func_00004A68())->unk0; }

void *func_00004B24(void);
struct S4B30 { s32 unk0; };
s32 func_00004B30(void) { return ((S4B30 *)func_00004B24())->unk0; }

void *func_00004ABC(void);
struct S4C28 { s32 unk0; };
s32 func_00004C28(void) { return ((S4C28 *)func_00004ABC())->unk0; }

void *func_0000D630(void);
struct SD63C { s32 unk0; };
s32 func_0000D63C(void) { return ((SD63C *)func_0000D630())->unk0; }

void *func_0000D70C(void);
struct SD718 { s32 unk0; };
s32 func_0000D718(void) { return ((SD718 *)func_0000D70C())->unk0; }

void *func_0000D8A0(void);
struct SD8AC { s32 unk0; };
s32 func_0000D8AC(void) { return ((SD8AC *)func_0000D8A0())->unk0; }

void *func_0000DA38(void);
struct SDA44 { s32 unk0; };
s32 func_0000DA44(void) { return ((SDA44 *)func_0000DA38())->unk0; }

void *func_0000DBDC(void);
struct SDBE8 { s32 unk0; };
s32 func_0000DBE8(void) { return ((SDBE8 *)func_0000DBDC())->unk0; }

void *func_0000DCCC(void);
struct SDCD8 { s32 unk0; };
s32 func_0000DCD8(void) { return ((SDCD8 *)func_0000DCCC())->unk0; }

void *func_0000DE60(void);
struct SDE6C { s32 unk0; };
s32 func_0000DE6C(void) { return ((SDE6C *)func_0000DE60())->unk0; }

void *func_0000E01C(void);
struct SE028 { s32 unk0; };
s32 func_0000E028(void) { return ((SE028 *)func_0000E01C())->unk0; }

void *func_0000E1E4(void);
struct SE1F0 { s32 unk0; };
s32 func_0000E1F0(void) { return ((SE1F0 *)func_0000E1E4())->unk0; }

void *func_0000E398(void);
struct SE3A4 { s32 unk0; };
s32 func_0000E3A4(void) { return ((SE3A4 *)func_0000E398())->unk0; }

void *func_0000E58C(void);
struct SE598 { s32 unk0; };
s32 func_0000E598(void) { return ((SE598 *)func_0000E58C())->unk0; }

void *func_0000E704(void);
struct SE710 { s32 unk0; };
s32 func_0000E710(void) { return ((SE710 *)func_0000E704())->unk0; }

void *func_0000E8CC(void);
struct SE8D8 { s32 unk0; };
s32 func_0000E8D8(void) { return ((SE8D8 *)func_0000E8CC())->unk0; }

void *func_0000E9F0(void);
struct SE9FC { s32 unk0; };
s32 func_0000E9FC(void) { return ((SE9FC *)func_0000E9F0())->unk0; }

void *func_0000EBB8(void);
struct SEBC4 { s32 unk0; };
s32 func_0000EBC4(void) { return ((SEBC4 *)func_0000EBB8())->unk0; }

void *func_0000EDAC(void);
struct SEDB8 { s32 unk0; };
s32 func_0000EDB8(void) { return ((SEDB8 *)func_0000EDAC())->unk0; }

void *func_0000DC10(void *);
struct SEE38_0 { PAD(0, 0x2c); s32 unk2C; };
struct SEE38 { void *unk0; };
s32 func_0000EE38(SEE38 *self) { return ((SEE38_0 *)func_0000DC10(self->unk0))->unk2C; }

void *func_0000E238(void *);
struct SEEE8_0 { PAD(0, 0x2c); s32 unk2C; };
struct SEEE8 { void *unk0; };
s32 func_0000EEE8(SEEE8 *self) { return ((SEEE8_0 *)func_0000E238(self->unk0))->unk2C; }

void *func_0000E420(void *);
struct SEF08_0 { PAD(0, 0x2c); s32 unk2C; };
struct SEF08 { void *unk0; };
s32 func_0000EF08(SEF08 *self) { return ((SEF08_0 *)func_0000E420(self->unk0))->unk2C; }

void *func_0000E5E0(void *);
struct SEF28_0 { PAD(0, 0x2c); s32 unk2C; };
struct SEF28 { void *unk0; };
s32 func_0000EF28(SEF28 *self) { return ((SEF28_0 *)func_0000E5E0(self->unk0))->unk2C; }

struct SEF48_0 { PAD(0, 0x30); s32 unk30; };
struct SEF48 { void *unk0; };
s32 func_0000EF48(SEF48 *self) { return ((SEF48_0 *)func_0000E5E0(self->unk0))->unk30; }

void *func_0000EC18(void *);
struct SEFD4_0 { PAD(0, 0x2c); u8 unk2C; };
struct SEFD4 { void *unk0; };
u8 func_0000EFD4(SEFD4 *self) { return ((SEFD4_0 *)func_0000EC18(self->unk0))->unk2C; }

void *func_00016E5C(void);
struct S16E68 { s32 unk0; };
s32 func_00016E68(void) { return ((S16E68 *)func_00016E5C())->unk0; }

void *func_00016EB0(void);
struct S17010 { s32 unk0; };
s32 func_00017010(void) { return ((S17010 *)func_00016EB0())->unk0; }

void *func_00016EBC(void);
struct S17198 { s32 unk0; };
s32 func_00017198(void) { return ((S17198 *)func_00016EBC())->unk0; }

void *func_00016EC8(void);
struct S17328 { s32 unk0; };
s32 func_00017328(void) { return ((S17328 *)func_00016EC8())->unk0; }

void *func_00017860(void);
struct S1786C { s32 unk0; };
s32 func_0001786C(void) { return ((S1786C *)func_00017860())->unk0; }

void *func_00019E54(void);
struct S19E60 { s32 unk0; };
s32 func_00019E60(void) { return ((S19E60 *)func_00019E54())->unk0; }

void *func_0002C480(void);
struct S2C48C { s32 unk0; };
s32 func_0002C48C(void) { return ((S2C48C *)func_0002C480())->unk0; }

void *func_0002C4D4(void);
struct S2C60C { s32 unk0; };
s32 func_0002C60C(void) { return ((S2C60C *)func_0002C4D4())->unk0; }

void *func_0002CBB0(void);
struct S2CBBC { s32 unk0; };
s32 func_0002CBBC(void) { return ((S2CBBC *)func_0002CBB0())->unk0; }

void *func_0002CD5C(void);
struct S2CD68 { s32 unk0; };
s32 func_0002CD68(void) { return ((S2CD68 *)func_0002CD5C())->unk0; }

void *func_0002D03C(void);
struct S2D048 { s32 unk0; };
s32 func_0002D048(void) { return ((S2D048 *)func_0002D03C())->unk0; }

void *func_00032E18(void);
struct S32E24 { s32 unk0; };
s32 func_00032E24(void) { return ((S32E24 *)func_00032E18())->unk0; }

void *func_000374E8(void);
struct S374F4 { s32 unk0; };
s32 func_000374F4(void) { return ((S374F4 *)func_000374E8())->unk0; }

void *func_0003D9A8(void);
struct S3D9B4 { s32 unk0; };
s32 func_0003D9B4(void) { return ((S3D9B4 *)func_0003D9A8())->unk0; }

void *func_0003D9FC(void);
struct S3DB2C { s32 unk0; };
s32 func_0003DB2C(void) { return ((S3DB2C *)func_0003D9FC())->unk0; }

void *func_0003E424(void);
struct S3E430 { s32 unk0; };
s32 func_0003E430(void) { return ((S3E430 *)func_0003E424())->unk0; }

void *func_0004133C(void);
struct S41348 { s32 unk0; };
s32 func_00041348(void) { return ((S41348 *)func_0004133C())->unk0; }

void *func_00041390(void);
struct S414B4 { s32 unk0; };
s32 func_000414B4(void) { return ((S414B4 *)func_00041390())->unk0; }

void *func_00043A88(void);
struct S43A94 { s32 unk0; };
s32 func_00043A94(void) { return ((S43A94 *)func_00043A88())->unk0; }

void *func_0004749C(void);
struct S474A8 { s32 unk0; };
s32 func_000474A8(void) { return ((S474A8 *)func_0004749C())->unk0; }

void *func_00048368(void);
struct S48374 { s32 unk0; };
s32 func_00048374(void) { return ((S48374 *)func_00048368())->unk0; }

void *func_0004A0FC(void);
struct S4A108 { s32 unk0; };
s32 func_0004A108(void) { return ((S4A108 *)func_0004A0FC())->unk0; }

void *func_000577A0(void);
struct S577AC { s32 unk0; };
s32 func_000577AC(void) { return ((S577AC *)func_000577A0())->unk0; }

void *func_00057900(void);
struct S5790C { s32 unk0; };
s32 func_0005790C(void) { return ((S5790C *)func_00057900())->unk0; }

void *func_00059FE4(void);
struct S59FF0 { s32 unk0; };
s32 func_00059FF0(void) { return ((S59FF0 *)func_00059FE4())->unk0; }

void *func_0005A13C(void);
struct S5A148 { s32 unk0; };
s32 func_0005A148(void) { return ((S5A148 *)func_0005A13C())->unk0; }

void *func_00063E30(void);
struct S63E3C { s32 unk0; };
s32 func_00063E3C(void) { return ((S63E3C *)func_00063E30())->unk0; }

void *func_0006414C(void);
struct S64158 { s32 unk0; };
s32 func_00064158(void) { return ((S64158 *)func_0006414C())->unk0; }

void *func_000655C0(void);
struct S655CC { s32 unk0; };
s32 func_000655CC(void) { return ((S655CC *)func_000655C0())->unk0; }

void *func_00067280(void);
struct S6728C { s32 unk0; };
s32 func_0006728C(void) { return ((S6728C *)func_00067280())->unk0; }

void *func_000677CC(void);
struct S677D8 { s32 unk0; };
s32 func_000677D8(void) { return ((S677D8 *)func_000677CC())->unk0; }

void *func_00067C28(void);
struct S67C34 { s32 unk0; };
s32 func_00067C34(void) { return ((S67C34 *)func_00067C28())->unk0; }

void *func_00068490(void);
struct S6849C { s32 unk0; };
s32 func_0006849C(void) { return ((S6849C *)func_00068490())->unk0; }

void *func_00068E24(void);
struct S68E30 { s32 unk0; };
s32 func_00068E30(void) { return ((S68E30 *)func_00068E24())->unk0; }

void *func_000695D0(void);
struct S695DC { s32 unk0; };
s32 func_000695DC(void) { return ((S695DC *)func_000695D0())->unk0; }

void *func_000698BC(void);
struct S698C8 { s32 unk0; };
s32 func_000698C8(void) { return ((S698C8 *)func_000698BC())->unk0; }

void *func_000699A8(void);
struct S699B4 { s32 unk0; };
s32 func_000699B4(void) { return ((S699B4 *)func_000699A8())->unk0; }

void *func_0006DD04(void);
struct S6DD10 { s32 unk0; };
s32 func_0006DD10(void) { return ((S6DD10 *)func_0006DD04())->unk0; }

void *func_0006DEF8(void);
struct S6DF04 { s32 unk0; };
s32 func_0006DF04(void) { return ((S6DF04 *)func_0006DEF8())->unk0; }

void *func_0006DD58(void);
struct S6E0A8 { s32 unk0; };
s32 func_0006E0A8(void) { return ((S6E0A8 *)func_0006DD58())->unk0; }

void *func_00070118(void);
struct S70124 { s32 unk0; };
s32 func_00070124(void) { return ((S70124 *)func_00070118())->unk0; }

void *func_0007030C(void);
struct S70318 { s32 unk0; };
s32 func_00070318(void) { return ((S70318 *)func_0007030C())->unk0; }

void *func_00070624(void);
struct S70630 { s32 unk0; };
s32 func_00070630(void) { return ((S70630 *)func_00070624())->unk0; }

void *func_0008840C(void);
struct S88418 { s32 unk0; };
s32 func_00088418(void) { return ((S88418 *)func_0008840C())->unk0; }

void *func_00088788(void);
struct S88794 { s32 unk0; };
s32 func_00088794(void) { return ((S88794 *)func_00088788())->unk0; }

void *func_00088460(void);
struct S88914 { s32 unk0; };
s32 func_00088914(void) { return ((S88914 *)func_00088460())->unk0; }

void *func_0008846C(void);
struct S88AAC { s32 unk0; };
s32 func_00088AAC(void) { return ((S88AAC *)func_0008846C())->unk0; }

void *func_000A9170(void);
struct SA917C { s32 unk0; };
s32 func_000A917C(void) { return ((SA917C *)func_000A9170())->unk0; }

void *func_000B5448(void);
struct SB5454 { s32 unk0; };
s32 func_000B5454(void) { return ((SB5454 *)func_000B5448())->unk0; }

void *func_000C7320(void);
struct SC732C { s32 unk0; };
s32 func_000C732C(void) { return ((SC732C *)func_000C7320())->unk0; }

void *func_000C81AC(void);
struct SC81B8 { s32 unk0; };
s32 func_000C81B8(void) { return ((SC81B8 *)func_000C81AC())->unk0; }

void *func_001286C4(void);
struct S1286D0 { s32 unk0; };
s32 func_001286D0(void) { return ((S1286D0 *)func_001286C4())->unk0; }

void *func_001287F4(void *);
struct S129008_0 { PAD(0, 0x660); s32 unk660; };
struct S129008 { void *unk0; };
s32 func_00129008(S129008 *self) { return ((S129008_0 *)func_001287F4(self->unk0))->unk660; }

struct S129054_0 { PAD(0, 0x890); s32 unk890; };
struct S129054 { void *unk0; };
s32 func_00129054(S129054 *self) { return ((S129054_0 *)func_001287F4(self->unk0))->unk890; }

void *func_0012C668(void);
struct S12C674 { s32 unk0; };
s32 func_0012C674(void) { return ((S12C674 *)func_0012C668())->unk0; }

void *func_0012C6C8(void *);
struct S12C6D0_0 { PAD(0, 0x28); s32 unk28; };
struct S12C6D0 { void *unk0; };
s32 func_0012C6D0(S12C6D0 *self) { return ((S12C6D0_0 *)func_0012C6C8(self->unk0))->unk28; }

void *func_0013D984(void);
struct S13D990 { s32 unk0; };
s32 func_0013D990(void) { return ((S13D990 *)func_0013D984())->unk0; }

void *func_0013D9E4(void *);
struct S13DA10_0 { PAD(0, 0x2c); s32 unk2C; };
struct S13DA10 { void *unk0; };
s32 func_0013DA10(S13DA10 *self) { return ((S13DA10_0 *)func_0013D9E4(self->unk0))->unk2C; }

void *func_0013F924(void);
struct S13F930 { s32 unk0; };
s32 func_0013F930(void) { return ((S13F930 *)func_0013F924())->unk0; }

void *func_00145C20(void);
struct S145C2C { s32 unk0; };
s32 func_00145C2C(void) { return ((S145C2C *)func_00145C20())->unk0; }

void *func_00146858(void);
struct S146864 { s32 unk0; };
s32 func_00146864(void) { return ((S146864 *)func_00146858())->unk0; }

void *func_00152660(void);
struct S15266C { s32 unk0; };
s32 func_0015266C(void) { return ((S15266C *)func_00152660())->unk0; }

void *func_0015E5B4(void);
struct S15E5C0 { s32 unk0; };
s32 func_0015E5C0(void) { return ((S15E5C0 *)func_0015E5B4())->unk0; }

void *func_0015E6AC(void);
struct S15E6B8 { s32 unk0; };
s32 func_0015E6B8(void) { return ((S15E6B8 *)func_0015E6AC())->unk0; }

void *func_0016CB24(void);
struct S16CB30 { s32 unk0; };
s32 func_0016CB30(void) { return ((S16CB30 *)func_0016CB24())->unk0; }

void *func_00177220(void);
struct S17915C { PAD(0, 0x328); s32 unk328; };
s32 func_0017915C(void) { return ((S17915C *)func_00177220())->unk328; }

struct S1793B4 { PAD(0, 0x200); s32 unk200; };
s32 func_001793B4(void) { return ((S1793B4 *)func_00177220())->unk200; }

struct S179FC8 { PAD(0, 0x244); f32 unk244; };
f32 func_00179FC8(void) { return ((S179FC8 *)func_00177220())->unk244; }

void *func_0017A388(void);
struct S17A394 { s32 unk0; };
s32 func_0017A394(void) { return ((S17A394 *)func_0017A388())->unk0; }

void *func_00192F2C(void);
struct S192F38 { s32 unk0; };
s32 func_00192F38(void) { return ((S192F38 *)func_00192F2C())->unk0; }

void *func_00194708(void);
struct S194714 { s32 unk0; };
s32 func_00194714(void) { return ((S194714 *)func_00194708())->unk0; }

void *func_001A46A8(void);
struct S1A46B4 { s32 unk0; };
s32 func_001A46B4(void) { return ((S1A46B4 *)func_001A46A8())->unk0; }

void *func_001A70F0(void);
struct S1A70FC { s32 unk0; };
s32 func_001A70FC(void) { return ((S1A70FC *)func_001A70F0())->unk0; }

void *func_001CFAC4(void);
struct S1CFAD0 { s32 unk0; };
s32 func_001CFAD0(void) { return ((S1CFAD0 *)func_001CFAC4())->unk0; }

void *func_001D7B60(void);
struct S1D7B6C { s32 unk0; };
s32 func_001D7B6C(void) { return ((S1D7B6C *)func_001D7B60())->unk0; }

void *func_001EDE00(void);
struct S1EDE0C { s32 unk0; };
s32 func_001EDE0C(void) { return ((S1EDE0C *)func_001EDE00())->unk0; }

void *func_001F7BC4(void);
struct S1F7BD0 { s32 unk0; };
s32 func_001F7BD0(void) { return ((S1F7BD0 *)func_001F7BC4())->unk0; }

void *func_001F7C24(void *);
struct S1F7C2C_0 { PAD(0, 0x28); s32 unk28; };
struct S1F7C2C { void *unk0; };
s32 func_001F7C2C(S1F7C2C *self) { return ((S1F7C2C_0 *)func_001F7C24(self->unk0))->unk28; }

struct S1F7C4C_0 { PAD(0, 0x2c); s32 unk2C; };
struct S1F7C4C { void *unk0; };
s32 func_001F7C4C(S1F7C4C *self) { return ((S1F7C4C_0 *)func_001F7C24(self->unk0))->unk2C; }

struct S1F7C6C_0 { PAD(0, 0x30); s32 unk30; };
struct S1F7C6C { void *unk0; };
s32 func_001F7C6C(S1F7C6C *self) { return ((S1F7C6C_0 *)func_001F7C24(self->unk0))->unk30; }

void *func_001F8018(void);
struct S1F8024 { s32 unk0; };
s32 func_001F8024(void) { return ((S1F8024 *)func_001F8018())->unk0; }

void *func_001F8078(void *);
struct S1F8080_0 { PAD(0, 0x28); s32 unk28; };
struct S1F8080 { void *unk0; };
s32 func_001F8080(S1F8080 *self) { return ((S1F8080_0 *)func_001F8078(self->unk0))->unk28; }

struct S1F80A0_0 { PAD(0, 0x2c); s32 unk2C; };
struct S1F80A0 { void *unk0; };
s32 func_001F80A0(S1F80A0 *self) { return ((S1F80A0_0 *)func_001F8078(self->unk0))->unk2C; }

struct S1F80C0_0 { PAD(0, 0x30); s32 unk30; };
struct S1F80C0 { void *unk0; };
s32 func_001F80C0(S1F80C0 *self) { return ((S1F80C0_0 *)func_001F8078(self->unk0))->unk30; }

void *func_001F84BC(void);
struct S1F84C8 { s32 unk0; };
s32 func_001F84C8(void) { return ((S1F84C8 *)func_001F84BC())->unk0; }

void *func_001FEB14(void);
struct S1FEB20 { s32 unk0; };
s32 func_001FEB20(void) { return ((S1FEB20 *)func_001FEB14())->unk0; }

void *func_002078E0(void);
struct S2078EC { s32 unk0; };
s32 func_002078EC(void) { return ((S2078EC *)func_002078E0())->unk0; }

void *func_00213AC0(void);
struct S213ACC { s32 unk0; };
s32 func_00213ACC(void) { return ((S213ACC *)func_00213AC0())->unk0; }

void *func_00228B2C(void);
struct S228B38 { s32 unk0; };
s32 func_00228B38(void) { return ((S228B38 *)func_00228B2C())->unk0; }

void *func_00228C78(void);
struct S228C84 { s32 unk0; };
s32 func_00228C84(void) { return ((S228C84 *)func_00228C78())->unk0; }

void *func_00228DB0(void);
struct S228DBC { s32 unk0; };
s32 func_00228DBC(void) { return ((S228DBC *)func_00228DB0())->unk0; }

void *func_00228EF8(void);
struct S228F04 { s32 unk0; };
s32 func_00228F04(void) { return ((S228F04 *)func_00228EF8())->unk0; }

void *func_00250E68(void);
struct S250E74 { s32 unk0; };
s32 func_00250E74(void) { return ((S250E74 *)func_00250E68())->unk0; }

void *func_00250F84(void);
struct S250F90 { s32 unk0; };
s32 func_00250F90(void) { return ((S250F90 *)func_00250F84())->unk0; }

void *func_002B4A08(void *);
struct S2B4EAC_0 { PAD(0, 0x48); u16 unk48; };
struct S2B4EAC { PAD(0, 4); void *unk4; };
u16 func_002B4EAC(S2B4EAC *self) { return ((S2B4EAC_0 *)func_002B4A08(self->unk4))->unk48; }

void *func_002BD6CC(void);
struct S2BD6D8 { s32 unk0; };
s32 func_002BD6D8(void) { return ((S2BD6D8 *)func_002BD6CC())->unk0; }

void *func_002BD968(void);
struct S2BD974 { s32 unk0; };
s32 func_002BD974(void) { return ((S2BD974 *)func_002BD968())->unk0; }

void *func_002BD72C(void *);
struct S2BDA38_0 { PAD(0, 0x30); s32 unk30; };
struct S2BDA38 { void *unk0; };
s32 func_002BDA38(S2BDA38 *self) { return ((S2BDA38_0 *)func_002BD72C(self->unk0))->unk30; }

struct S2BDA58_0 { PAD(0, 0x34); s32 unk34; };
struct S2BDA58 { void *unk0; };
s32 func_002BDA58(S2BDA58 *self) { return ((S2BDA58_0 *)func_002BD72C(self->unk0))->unk34; }

void *func_002BD9E4(void *);
struct S2BDAF4_0 { PAD(0, 0x30); s32 unk30; };
struct S2BDAF4 { void *unk0; };
s32 func_002BDAF4(S2BDAF4 *self) { return ((S2BDAF4_0 *)func_002BD9E4(self->unk0))->unk30; }

struct S2BDB14_0 { PAD(0, 0x34); s32 unk34; };
struct S2BDB14 { void *unk0; };
s32 func_002BDB14(S2BDB14 *self) { return ((S2BDB14_0 *)func_002BD9E4(self->unk0))->unk34; }

void *func_002BDE80(void);
struct S2BDE8C { s32 unk0; };
s32 func_002BDE8C(void) { return ((S2BDE8C *)func_002BDE80())->unk0; }

void *func_002BFE58(void);
struct S2BFE64 { s32 unk0; };
s32 func_002BFE64(void) { return ((S2BFE64 *)func_002BFE58())->unk0; }

void *func_002C4DCC(void);
struct S2C4DD8 { s32 unk0; };
s32 func_002C4DD8(void) { return ((S2C4DD8 *)func_002C4DCC())->unk0; }

void *func_002D4FB8(void);
struct S2D4FC4 { s32 unk0; };
s32 func_002D4FC4(void) { return ((S2D4FC4 *)func_002D4FB8())->unk0; }

void *func_002D5AF4(void);
struct S2D5B00 { s32 unk0; };
s32 func_002D5B00(void) { return ((S2D5B00 *)func_002D5AF4())->unk0; }

void *func_002DA8AC(void);
struct S2DA8B8 { s32 unk0; };
s32 func_002DA8B8(void) { return ((S2DA8B8 *)func_002DA8AC())->unk0; }

void *func_002DAB28(void);
struct S2DAB34 { s32 unk0; };
s32 func_002DAB34(void) { return ((S2DAB34 *)func_002DAB28())->unk0; }

void *func_002DA900(void);
struct S2DAC94 { s32 unk0; };
s32 func_002DAC94(void) { return ((S2DAC94 *)func_002DA900())->unk0; }

void *func_00336BE0(void);
struct S336BEC { s32 unk0; };
s32 func_00336BEC(void) { return ((S336BEC *)func_00336BE0())->unk0; }

void *func_00384DA8(void);
struct S384DB4 { s32 unk0; };
s32 func_00384DB4(void) { return ((S384DB4 *)func_00384DA8())->unk0; }

void *func_003B4810(void);
struct S3B481C { s32 unk0; };
s32 func_003B481C(void) { return ((S3B481C *)func_003B4810())->unk0; }

void *func_003E886C(void);
struct S3E8878 { s32 unk0; };
s32 func_003E8878(void) { return ((S3E8878 *)func_003E886C())->unk0; }

void *func_003ECF14(void);
struct S3ECF20 { s32 unk0; };
s32 func_003ECF20(void) { return ((S3ECF20 *)func_003ECF14())->unk0; }

void *func_003EEFA0(void);
struct S3EEFAC { s32 unk0; };
s32 func_003EEFAC(void) { return ((S3EEFAC *)func_003EEFA0())->unk0; }

void *func_003F84B4(void);
struct S3F84C0 { s32 unk0; };
s32 func_003F84C0(void) { return ((S3F84C0 *)func_003F84B4())->unk0; }

void *func_003F8514(void *);
struct S3F851C_0 { PAD(0, 0x28); s32 unk28; };
struct S3F851C { void *unk0; };
s32 func_003F851C(S3F851C *self) { return ((S3F851C_0 *)func_003F8514(self->unk0))->unk28; }

}
