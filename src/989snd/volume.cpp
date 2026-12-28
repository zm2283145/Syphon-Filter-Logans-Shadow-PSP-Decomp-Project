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

/* Move the duckers and update the groups that changed. */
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
