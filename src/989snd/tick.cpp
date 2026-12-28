/* The master tick and its lock. 0x44DA7C-0x44E014 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_006258C0;                          /* tick count */
extern s32 D_006258C4;                          /* depth of the tick lock */
extern s32 D_006258C8[32];                      /* who holds each level */
extern s32 D_00625948;                          /* who took it last */
extern s32 D_0062594C;                          /* thread that holds it, or -1 */
extern s32 D_00625958;                          /* who holds the voice allocator */
extern s32 D_00625968;                          /* current thread */
extern const char D_005F30D0[];     /* "SCREAM: LockMasterTick called with interrupts disabled ..." */
extern const char D_005F3118[];     /* "        Mutex thread = 0x%8.8x\n" */
extern const char D_005F3138[];     /* "        Our Thread   = 0x%8.8x\n" */
extern const char D_005F3158[];     /* "     Tick Owner list:\n" */
extern const char D_005F3170[];     /* "          current = %d\n" */
extern const char D_005F3188[];     /* "         [%d] = 0x%8.8x\n" */
extern const char D_005F31A4[];     /* "     VAlloc Owner : 0x%8.8x\n" */
extern s32 D_00625950;                          /* the tick is running */
extern s32 D_0062596C;                          /* ticks to catch up */
extern Voice *D_006259B8;                       /* first playing voice */
extern u32 D_00626264;                        /* ticks for each LFO step */
extern s8 D_006BA928[MAX_VOICES];               /* ticks until a silent voice is keyed off */
extern u32 D_006BA948[1];                          /* voices that are being released */
extern u32 D_006BA94C[1];                          /* voices that are keyed on */
extern const char D_005F31C4[];     /* "Sound System Tick locked out for %d ticks\n" */
extern const char D_005F31F4[];

s32 sceKernelIsCpuIntrEnable(void);

/* Take the tick lock. It nests for the thread that holds it. */
void snd_LockMasterTick(s32 id)
{
    s32 i;

    if (D_0062594C != D_00625968) {
        if (sceKernelIsCpuIntrEnable() == 0) {
            func_00439B18(D_005F30D0, id);
            func_00439B18(D_005F3118, D_0062594C);
            func_00439B18(D_005F3138, D_00625968);
            func_00439B18(D_005F3158);
            func_00439B18(D_005F3170, D_00625948);
            for (i = 0; i < 32; i++)
                func_00439B18(D_005F3188, i, D_006258C8[i]);
            func_00439B18(D_005F31A4, D_00625958);
            for (;;)
                ;
        }
        func_004512B8();
        D_0062594C = D_00625968;
    }
    if (D_006258C4 < 32)
        D_006258C8[D_006258C4] = id;
    D_00625948 = id;
    D_006258C4++;
}

/* Not matched yet. */
void snd_UnlockMasterTick(void)
{
    if (D_0062594C != D_00625968) {
        func_00451814(0x7B, 0, 0, 0, 0);
        return;
    }
    if (D_006258C4 != 0) {
        D_006258C4--;
        if (D_006258C4 < 0)
            func_00451814(0x24, 0, 0, 0, 0);
        else if (D_006258C4 < 32)
            D_006258C8[D_006258C4] = 0;
        if (D_006258C4 == 0) {
            D_00625948 = 0;
            D_0062594C = -1;
            func_004512B8();
        }
    }
}

/* Used by the tick itself. */
s32 func_0044DC94(void)
{
    if (D_0062594C != -1 || func_004512B8() == 0x800201AD)
        return 0;
    D_0062594C = D_00625968;
    if (D_006258C4 >= 32)
        ;                               /* the list is full */
    else
        D_006258C8[D_006258C4] = 0xFFFF;
    D_00625948 = 0xFFFF;
    D_006258C4++;
    return 1;
}

/* The master tick. When somebody holds a lock, the tick is only counted and done later. */
s32 func_0044DD2C(void)
{
    Voice *voice;
    s32 locked;
    u32 ended;
    s32 number;
    s32 word;
    s32 bit;
    s16 i;

    if (D_00625950 != 0)
        return 0;
    D_00625950 = 1;
    locked = func_0044E15C(0, 0x1234ABCD);
    if (locked == 0 || func_0044DC94() == 0) {
        if (locked != 0)
            func_0044E29C();
        D_0062596C++;
        if (D_0062596C % 480 == 0) {
            func_00439B18(D_005F31C4);       /* the format wants a number that is not passed */
            func_00439B18(D_005F31F4, D_006258C4);
            func_00439B18(D_005F3158);
            func_00439B18(D_005F3170, D_00625948);
            for (i = 0; i < 32; i++)
                func_00439B18(D_005F3188, i, D_006258C8[i]);
            func_00439B18(D_005F31A4, D_00625958);
        }
        D_00625950 = 0;
        return 0;
    }
    D_0062596C++;
    voice = D_006259B8;
    ended = func_00450974(0);
    for (; voice != NULL; voice = voice->next) {
        number = voice->number;
        word = number >> 5;
        bit = number & 31;
        if (ended & (1 << number)) {
            if (D_006BA948[word] & (1 << bit)) {
                func_0044EC20(voice->number);
            } else if (D_006BA94C[word] & (1 << bit)) {
                D_006BA928[voice->number]--;
                if (D_006BA928[voice->number] == 0)
                    func_0044ECE8(voice->number);
                else if (D_006BA928[voice->number] < 0)
                    D_006BA928[voice->number] = 4;
            }
        } else {
            D_006BA928[voice->number] = 4;
        }
    }
    while (D_0062596C > 0) {
        D_006258C0++;
        func_0044D664();
        func_00457A7C();
        if (D_00626264 != 0)
            func_00455A68();
        if (!(D_006258C0 & 3))
            func_0044FF0C();
        D_0062596C--;
    }
    D_0062596C = 0;
    func_0044E29C();
    D_00625950 = 0;
    snd_UnlockMasterTick();
    return 0;
}

s32 func_0044E008(void)
{
    return D_006258C0;
}

}
