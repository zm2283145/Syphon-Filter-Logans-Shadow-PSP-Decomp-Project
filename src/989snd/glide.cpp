/* Errors, plug-ins and glides of volume, pan and reverb. 0x4517E4-0x4524D0 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

/* Functions that a game can add for its own sounds */
typedef struct Plugin {
    s32 id;                         /* 0x00 */
    s32 function_count;             /* 0x04 */
    struct Plugin *next;            /* 0x08 */
    s32 unk0C;                      /* 0x0C */
    s32 (*functions[1])(u32, char *, SoundHandler *, s32, s32);  /* 0x10 */
} Plugin;

extern Plugin *D_00625D48;                      /* first plug-in */
extern void (*D_00625D4C)(s32, u32, u32, u32, u32);     /* error callback */
extern s32 D_00625E28;                          /* priority of the tick thread */
extern s16 D_00626A6C;                          /* reverb depth, left */
extern s16 D_00626A6E;                          /* reverb depth, right */

typedef struct {
    PAD(0x00, 0x18);
    s32 step;                       /* 0x18 */
    PAD(0x1C, 0x20);
    s32 target;                     /* 0x20 */
} ReverbGlide;
extern ReverbGlide D_006BB778[2];               /* left and right */

extern const char D_005F3540[];     /* "\n" */
extern const char D_005F3544[];     /* a line of "=" */
extern const char D_005F3580[];     /* " SCREAM PSP    (c)2006 Sony Computer Entertainment America\n" */
extern const char D_005F35BC[];     /* " by Buzz Burrowes ... v%d.%d.%d\n" */
extern const char D_005F35F8[];     /* "                        (built %s at %s)\n" */
extern const char D_005F3624[];     /* "May 15 2007" */
extern const char D_005F3630[];     /* "18:04:31" */
extern const char D_005F363C[];     /* "    Sound Tick Thread Priority: %d\n" */
extern const char D_005F3660[];     /* "SCREAM Error: cause %d -> %u, %u, %u, %u\n" */

void func_00457988(s32 left, s32 right);

Plugin *func_004517E4(s32 id)
{
    Plugin *plugin;

    for (plugin = D_00625D48; plugin != NULL; plugin = plugin->next) {
        if (plugin->id == id)
            break;
    }
    return plugin;
}

void func_00451814(s32 code, u32 a, u32 b, u32 c, u32 d)
{
    if (D_00625D4C == NULL) {
        if (D_00625E44 == 0)
            func_00439B18(D_005F3660, code, a, b, c, d);
    } else {
        D_00625D4C(code, a, b, c, d);
    }
}

s32 func_004518A4(s32 id, s32 function, u32 handle, char *data, SoundHandler *handler, s32 a, s32 b)
{
    Plugin *plugin = func_004517E4(id);

    if (plugin == NULL) {
        func_00451814(3, id, id, 0, 0);
        return 0;
    }
    if (function >= plugin->function_count) {
        func_00451814(4, id, 0, 0, 0);
        return 0;
    }
    return plugin->functions[function](handle, data, handler, a, b);
}

/* Print the version. */
void func_00451954(void)
{
    func_00439B18(D_005F3540);
    func_00439B18(D_005F3544);
    func_00439B18(D_005F3580);
    func_00439B18(D_005F35BC, 2, 2, 0);
    func_00439B18(D_005F35F8, D_005F3624, D_005F3630);
    func_00439B18(D_005F3544);
    func_00439B18(D_005F363C, D_00625E28);
    func_00439B18(D_005F3544);
    func_00439B18(D_005F3540);
}

/* One step of a pan glide. */
s32 func_00451A04(TimedRecord *record, SoundHandler *handler)
{
    s32 pan = func_004574AC(handler->handle);
    s32 step = record->step;
    s32 target = record->target;
    s16 next;
    s16 wrapped;
    s16 goal;

    if (!(step < 0 ? -step < 2 : step < 2))
        next = ((pan << 5) + step) >> 5;
    else
        next = pan + step;
    wrapped = next;
    if (next >= 360 && target < pan)
        goal = target + 360;
    else if (next < 0 && pan < target)
        goal = target - 360;
    else
        goal = target;
    if ((step > 0 && next > goal && goal > pan) || (step < 0 && next < goal && goal < pan))
        wrapped = target;
    else if (next < 0)
        wrapped = next + 360;
    else if (next >= 360)
        wrapped = next - 360;
    func_004571B0(handler->handle, 0x7FFFFFFF, wrapped);
    if (wrapped == record->target) {
        func_0044D79C(handler, record);
        return 0;
    }
    if (record->mode == 1)
        record->ticks = record->reload;
    return 0;
}

void func_00451F14(void)
{
    D_006BB778[0].step = 0;
    D_006BB778[1].step = 0;
}

/* One step of the reverb glides. */
void func_00451F28(void)
{
    s32 depth;

    if (D_006BB778[0].step != 0) {
        depth = D_00626A6C + D_006BB778[0].step;
        if ((D_006BB778[0].step > 0 && depth > D_006BB778[0].target) ||
            (D_006BB778[0].step < 0 && depth < D_006BB778[0].target))
            depth = D_006BB778[0].target;
        func_00457988(depth, D_00626A6E);
        if (depth == D_006BB778[0].target)
            D_006BB778[0].step = 0;
    }
    if (D_006BB778[1].step != 0) {
        depth = D_00626A6E + D_006BB778[1].step;
        if ((D_006BB778[1].step > 0 && depth > D_006BB778[1].target) ||
            (D_006BB778[1].step < 0 && depth < D_006BB778[1].target))
            depth = D_006BB778[1].target;
        func_00457988(D_00626A6C, depth);
        if (depth == D_006BB778[1].target)
            D_006BB778[1].step = 0;
    }
}

/* One step of a volume glide. A target of -4 means fade out and stop. */
s32 func_0045201C(TimedRecord *record, SoundHandler *handler)
{
    s32 stop = 0;
    s32 step = record->step;
    s16 volume;
    s16 next;

    if (record->target == -4) {
        record->target = 0;
        stop = 1;
    }
    if (HANDLE_TYPE(handler->handle) == TYPE_BLOCK_SOUND)
        volume = handler->applied_volume;
    else
        volume = handler->volume;
    if (!(step < 0 ? -step < 2 : step < 2))
        next = ((volume << 5) + step) >> 5;
    else
        next = volume + step;
    volume = next;
    if ((step > 0 && next > record->target) || (step < 0 && next < record->target))
        volume = record->target;
    func_004571B0(handler->handle, -volume, -2);
    if (volume == record->target) {
        func_0044D79C(handler, record);
        return stop;
    }
    if (record->mode == 1)
        record->ticks = record->reload;
    if (stop)
        record->target = -4;
    return 0;
}

}
