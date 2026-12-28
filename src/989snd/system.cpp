/* Starting and stopping the library. 0x454F28-0x455264 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_006258C4;                          /* depth of the tick lock */
extern s32 D_00625948;
extern s32 D_0062594C;
extern s32 D_00625E28;                          /* priority of the tick thread */
extern s32 D_00625E30;                          /* 1 while the library runs, or -1 */
extern s32 D_00625E34;
extern s32 D_00625E38;
extern s32 D_00625E3C;                          /* ticks per second */
extern s32 D_00625E40;                          /* print sounds that are not found */
extern s32 D_00625E48;                          /* square all volumes */
extern s32 D_00625E4C;
extern s32 D_00625E50;
extern s32 D_00625E54;
extern u32 D_00626264;                          /* ticks for each LFO step */
extern s32 D_006BB7C0;

extern const char D_005F3708[];     /* "SCREAM: Stopping sound system...\n" */
extern const char D_005F372C[];     /* "SCREAM: Sound system stopped.\n" */

s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelResumeDispatchThread(s32 state);

s32 func_00454F28(void)
{
    return 240;
}

s32 func_00454F30(void)
{
    D_006BB7C0 = 1;
    func_004502DC();
    return 0;
}

/* Not matched yet. */
s32 func_00454F58(s32 flags, s32 priority, s32 channel, s32 lfo_ticks)
{
    s32 value;
    s32 error;
    s32 i;

    if (D_00625E30 != -1)
        return -1;
    D_00625E28 = priority;
    D_00625E4C = 1;
    D_00625E50 = -1;
    D_00625E54 = 0;
    value = 1;
    if (flags & 1)
        value = 0;
    D_00625E40 = value;
    value = 1;
    if (flags & 0x20)
        value = 0;
    D_00625E48 = value;
    D_00626264 = lfo_ticks;
    func_00455B20();
    func_0044E080();
    func_0044C5F0();
    func_0044F400();
    D_00625E30 = 1;
    D_00625E3C = func_00454F28();
    D_00625E38 = 0x0F1DFE10;
    D_00625E34 = 100000000 / (D_00625E3C * 999 / 10);
    func_004501A8(flags, channel);
    error = func_00454F30();
    if (error != 0) {
        D_00625E30 = -1;
        return error;
    }
    func_0044F668(2);
    for (i = 0; i < 15; i++)
        func_0044F57C(i, 0x400);
    func_0044F57C(16, 0x400);
    D_006258C4 = 0;
    if (flags & 2) {
        D_00625E44 = 1;
    } else {
        func_00451954();
        D_00625E44 = 0;
    }
    return 0;
}

void func_00455128(s32 *state)
{
    *state = sceKernelSuspendDispatchThread();
}

void func_00455150(s32 state)
{
    sceKernelResumeDispatchThread(state);
}

void func_0045516C(void)
{
    snd_LockMasterTick(0xFFFFFF);
    func_00450340();
    func_004512B8();
}

s32 func_0045519C(void)
{
    func_00439B18(D_005F3708);
    func_004568F4();
    func_00456874();
    func_004579E8(0, 0);
    func_00457A5C(-1);
    func_0045516C();
    func_0044E248();
    func_0044F3CC();
    func_0044F57C(16, 0);
    func_00455B5C();
    D_006258C4 = 0;
    D_00625E30 = -1;
    D_0062594C = -1;
    D_00625948 = 0;
    func_004503DC();
    if (D_00625E4C != -1)
        func_004512B8();
    func_00439B18(D_005F372C);
    return 0;
}

}
