/* Group volumes, ducking and panning. 0x44F400-0x450138 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

#define GROUPS 15
#define MASTER_GROUP 16

extern SoundHandler *D_00625880;                /* first active handler */
extern HandlerType *D_00625888[MAX_TYPES];
extern s32 D_00625BF0[32];                      /* group volumes, 0 to 0x400 */
extern s32 D_00625C70[GROUPS];                  /* what the duckers leave of each group */
extern s32 D_00625CF0;                          /* master volume */
extern s16 D_00625CF4;                          /* playback mode */
extern s32 D_00625E48;
typedef struct { void (*unk0)(void); void (*volume_changed)(s32, s32); } Callbacks;
extern Callbacks *D_00625D44;
typedef struct { s16 left; s16 right; } PanEntry;
extern PanEntry *D_006264B8;                    /* pan table in use */
extern PanEntry D_0062678C[180];
extern Ducker D_006BB6E8[4];

void func_0044F400(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
        D_006BB6E8[i].source = -1;
    for (i = 0; i < GROUPS; i++)
        D_00625C70[i] = 0x10000;
}

/* The volume of some groups changed: update everything that plays in them. */
void func_0044F450(s32 groups)
{
    s32 i;
    SoundHandler *handler;

    func_0044E15C(1, 0x8A);
    for (i = 0; i < MAX_VOICES; i++) {
        if ((D_006BA950[i].owner == NULL || !(D_006BA950[i].owner->flags & SOUND_PAUSED)) &&
            (D_006BA950[i].status == VOICE_PLAYING || D_006BA950[i].status == 4)) {
            if (groups & (1 << D_006BA950[i].group))
                func_0045085C(i);
        }
    }
    for (handler = D_00625880; handler != NULL; handler = handler->next) {
        if (groups & (1 << handler->group)) {
            if (D_00625888[HANDLE_TYPE(handler->handle)] != NULL &&
                D_00625888[HANDLE_TYPE(handler->handle)]->volume_changed != NULL)
                D_00625888[HANDLE_TYPE(handler->handle)]->volume_changed(handler);
        }
    }
    func_0044E29C();
}

void func_0044F57C(s32 group, s32 volume)
{
    if (volume > 0x400)
        volume = 0x400;
    if (volume < 0)
        volume = 0;
    if (group == 15) {
        func_00451814(0x53, 0, 0, 0, 0);
        return;
    }
    D_00625BF0[group] = volume;
    if (D_00625D44 != NULL && D_00625D44->volume_changed != NULL)
        D_00625D44->volume_changed(group, volume);
    if (group != MASTER_GROUP)
        func_0044F450(1 << group);
    else
        D_00625CF0 = volume;
}

s32 func_0044F650(s32 group)
{
    return D_00625BF0[group];
}

void func_0044F668(s32 mode)
{
    D_00625CF4 = mode;
}

/* Apply a group's volume to a voice volume. */
s16 func_0044F674(s16 volume, s32 group)
{
    u32 duck;
    s32 master;

    if (group >= GROUPS)
        return volume;
    if (volume >= 0x7FFF)
        volume = 0x7FFE;
    duck = D_00625C70[group];
    if (duck != 0 && duck < 0x10000)
        duck = duck * duck >> 16;
    master = D_00625BF0[group] * D_00625BF0[group] / 1024;
    master = volume * (s32)(master * duck >> 16) / 1024;
    return master >> 2;
}

void func_0044F73C(s32 which, Ducker *settings)
{
    Ducker *ducker;
    s32 distance;
    s32 ticks;

    if (which >= 0 && which < 4) {
        ducker = &D_006BB6E8[which];
        if (settings == NULL) {
            ducker->source = -1;
            return;
        }
        *ducker = *settings;
        distance = 0x10000 - ducker->level;
        ticks = (ducker->attack * 30) >> 16;
        if (ticks == 0)
            ticks = 1;
        ducker->attack = distance / ticks;
        if (ducker->attack == 0)
            ducker->attack = 1;
        ticks = (ducker->release * 30) >> 16;
        if (ticks == 0)
            ticks = 1;
        ducker->release = distance / ticks;
        if (ducker->release == 0)
            ducker->release = 1;
        ducker->current = 0x10000;
    }
}

#define ABS(x) ((x) < 0 ? -(x) : (x))

/* The left and right levels of a voice: four volumes from 0 to 127 and three pan angles.
   Bit n of `squares` squares volume n. Levels that are negative in `out` stay inverted;
   behind the listener one side is inverted. */
void func_0044F828(s32 extra_volume, s32 volume, s32 pan, s32 tone_volume, s32 tone_pan, s32 master, s32 master_pan,
                   s16 *out, s32 squares)
{
    s32 level;
    s32 right;
    s32 left;

    if (D_00625E48 != 0)
        squares = -1;
    if (squares & 1)
        extra_volume = extra_volume * extra_volume / 127;
    if (squares & 2)
        volume = volume * volume / 127;
    if (squares & 4)
        tone_volume = tone_volume * tone_volume / 127;
    if (squares & 8)
        master = master * master / 127;
    level = volume * 0x102;
    level = (s32)((u32)master * level) / 127;
    level = (s32)((u32)tone_volume * level) / 127;
    level = (s32)((u32)extra_volume * level) / 127;
    if (level == 0) {
        out[0] = 0;
        out[1] = 0;
        return;
    }
    level = level >= 0x7FFF ? 0x7FFE : level;
    if (D_00625CF4 == 1) {
        out[0] = level;
        out[1] = level;
        return;
    }
    pan = (s32)((u32)tone_pan + master_pan) + pan;
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    if (pan < 270)
        pan += 90;
    else
        pan -= 270;
    if (pan < 180) {
        left = level * D_006264B8[pan].left / 16383;
        right = level * D_006264B8[pan].right / 16383;
        if (out[0] < 0 && out[1] < 0) {
            left = -left;
            right = -right;
        }
        if ((out[0] < 0 && out[1] >= 0) || (out[0] >= 0 && out[1] < 0)) {
            if (ABS(out[0]) > ABS(out[1])) {
                left *= out[0] / ABS(out[0]);
                right *= out[0] / ABS(out[0]);
            } else {
                left *= out[1] / ABS(out[1]);
                right *= out[1] / ABS(out[1]);
            }
        }
    } else {
        pan -= 180;
        right = level * D_006264B8[pan].left / 16383;
        left = level * D_006264B8[pan].right / 16383;
        if (D_00625CF4 == 0) {
            if (out[0] >= 0 && out[1] >= 0) {
                if (right < left)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0 && out[1] < 0) {
                if (left < right)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0) {
                left = -left;
            } else {
                right = -right;
            }
        }
    }
    out[0] = left;
    out[1] = right;
}

/* The left and right levels of a volume from 0 to 127 and a pan angle. */
/* Not matched yet. */
void func_0044FC2C(s32 volume, s32 pan, s16 *out)
{
    s32 level = volume * 0x102;
    s32 left;
    s32 right;

    if (D_00625CF4 == 1) {
        out[0] = level;
        out[1] = level;
        return;
    }
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    if (pan < 270)
        pan += 90;
    else
        pan -= 270;
    if (pan < 180) {
        left = level * D_0062678C[pan].left / 16383;
        right = level * D_0062678C[pan].right / 16383;
        if (out[0] < 0 && out[1] < 0) {
            left = -left;
            right = -right;
        }
        if ((out[0] < 0 && out[1] >= 0) || (out[0] >= 0 && out[1] < 0)) {
            if (ABS(out[0]) > ABS(out[1])) {
                left *= out[0] / ABS(out[0]);
                right *= out[0] / ABS(out[0]);
            } else {
                left *= out[1] / ABS(out[1]);
                right *= out[1] / ABS(out[1]);
            }
        }
    } else {
        pan -= 180;
        right = level * D_0062678C[pan].left / 16383;
        left = level * D_0062678C[pan].right / 16383;
        if (D_00625CF4 == 0) {
            if (out[0] >= 0 && out[1] >= 0) {
                if (right < left)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0 && out[1] < 0) {
                if (left < right)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0) {
                left = -left;
            } else {
                right = -right;
            }
        }
    }
    out[0] = left;
    out[1] = right;
}

/* Move the duckers and update the groups that changed. */
/* Not matched yet. */
void func_0044FF0C(void)
{
    s32 level[GROUPS];
    s32 playing = 0;
    s32 changed;
    s32 targets;
    s32 i;
    s32 group;
    SoundHandler *handler;

    func_0044E15C(1, 0x8B);
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_006BA950[i].status == VOICE_PLAYING || D_006BA950[i].status == 4) {
            if (D_006BA950[i].owner != NULL && !(D_006BA950[i].owner->flags & SOUND_PAUSED))
                playing |= 1 << D_006BA950[i].group;
        }
    }
    for (handler = D_00625880; handler != NULL; handler = handler->next)
        playing |= 1 << handler->group;
    func_0044E29C();
    for (group = 0; group < GROUPS; group++)
        level[group] = 0x10000;
    for (i = 0; i < 4; i++) {
        targets = 0;
        if (D_006BB6E8[i].source != -1) {
            if (playing & (1 << D_006BB6E8[i].source)) {
                targets = D_006BB6E8[i].targets;
                if (D_006BB6E8[i].current != D_006BB6E8[i].level) {
                    D_006BB6E8[i].current -= D_006BB6E8[i].attack;
                    if (D_006BB6E8[i].current < D_006BB6E8[i].level)
                        D_006BB6E8[i].current = D_006BB6E8[i].level;
                }
            } else if (D_006BB6E8[i].current != 0x10000) {
                targets = D_006BB6E8[i].targets;
                D_006BB6E8[i].current += D_006BB6E8[i].release;
                if (D_006BB6E8[i].current > 0x10000 || D_006BB6E8[i].current < 0)
                    D_006BB6E8[i].current = 0x10000;
            }
            if (targets != 0) {
                for (group = 0; group < GROUPS; group++) {
                    if (targets & (1 << group)) {
                        if (D_006BB6E8[i].current < level[group])
                            level[group] = D_006BB6E8[i].current;
                    }
                }
            }
        }
    }
    changed = 0;
    for (group = 0; group < GROUPS; group++) {
        if (D_00625C70[group] != level[group]) {
            D_00625C70[group] = level[group];
            changed |= 1 << group;
        }
    }
    if (changed != 0)
        func_0044F450(changed);
}

}
