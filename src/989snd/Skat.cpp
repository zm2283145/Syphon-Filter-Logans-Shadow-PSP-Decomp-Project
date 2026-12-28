/* SKAT: events that the game starts by number, on top of the sound library.
   0x285944-0x28B2E4 in LS.PRX, original file 989snd/Skat/Source/Common/Skat.cpp.

   SKAT is the original class name. BlockHeap and all member names are ours. */
#include "skat.h"

extern "C" {
void *func_00384190(u32 size, s32 unk, const char *file, s32 line);
void func_003841C4(const char *file, s32 line);
void func_003841F4(void *memory);
u32 func_0043BCE4(void);                        /* rand */
extern const u64 D_005E1738;                    /* 0 */
extern const char D_005E1740[];                 /* name of this source file */
}

s32 BlockHeap::func_002859D4(u32 words, SKAT *owner)
{
    if (words < 2)
        words = 2;
    start = (u32 *)owner->func_00286944(words * 4);
    size = 0;
    if (start != NULL) {
        size = words;
        start[0] = -1;
        start[1] = words - 2;
        return 1;
    }
    return 0;
}

/* Prepare `count` queues of `size` events each. Returns 0 if there was enough memory. */
s32 SKAT::func_00285A60(u32 count, s32 size, u32 heap_words)
{
    s32 i;

    for (i = 0; i < (s32)count; i++) {
        lengths[i] = 0;
        queues[i] = (Event **)func_00286944(size * 4);
        if (queues[i] == NULL)
            return 1;
        unk108[i] = -1;
    }
    queue_size = size;
    queue_count = count;
    unk204 = 1;
    unk208 = 0;
    unk20C = 0;
    unk210 = 0;
    sample_count = 0;
    unk218 = D_005E1738;
    unk1D8 = 0;
    return heap.func_002859D4(heap_words, this) == 0;
}

void BlockHeap::func_00285B6C(SKAT *owner)
{
    if (start != NULL)
        owner->func_00286970(start);
    start = NULL;
    size = 0;
}

void SKAT::func_00285BBC()
{
    data = NULL;
    samples = NULL;
    unk1E0 = NULL;
    unk1E4 = NULL;
    sample_count = 0;
    unk1D8 = 0;
}

s32 SKAT::func_00285BD8(Callback callback, void *argument)
{
    callbacks[0] = callback;
    callback_arguments[0] = argument;
    return 0;
}

s32 SKAT::func_00285BE8(Callback callback, void *argument)
{
    callbacks[1] = callback;
    callback_arguments[1] = argument;
    return 0;
}

s32 SKAT::func_00285BF8(Callback callback, void *argument)
{
    callbacks[2] = callback;
    callback_arguments[2] = argument;
    return 0;
}

/* Free everything. */
void SKAT::func_00285C08()
{
    s32 i;

    for (i = 0; i < 32; i++) {
        lengths[i] = 0;
        if (queues[i] != NULL)
            func_00286970(queues[i]);
        queues[i] = NULL;
        unk108[i] = -1;
    }
    heap.func_00285B6C(this);
    unk204 = 1;
    unk208 = 0;
    unk20C = 0;
    sample_count = 0;
    func_00285BBC();
    func_00285BD8(NULL, NULL);
    func_00285BE8(NULL, NULL);
    func_00285BF8(NULL, NULL);
    func_00286838();
}

/* Check the start of a file: "SKEX", 0x3000 and a version. Returns 0 if it is good. */
s32 SKAT::func_00285CFC(FileHead *file, s16 version)
{
    if (file->magic[0] == 'S' && file->magic[1] == 'K' && file->magic[2] == 'E' && file->magic[3] == 'X' &&
        file->unk04 == 0x3000 && file->version == version) {
        sample_count = file->unk0C[3];
        return 0;
    }
    return 1;
}

u32 SKAT::func_00285D78()
{
    return unk204;
}

/* Clear a flag of all samples in a tree of lists. A list starts with its number of entries. */
void SKAT::func_00285D80(u16 *list, u32 count)
{
    u16 *entry;
    u16 i;
    u16 j;
    u16 k;

    entry = list + 1;
    for (i = 0; i < count && *list != 0; i++) {
        for (j = 0; j < *list - 1; j++) {
            func_00285D80((u16 *)((u8 *)entry + (entry[1] << 1)), count - i - 1);
            entry += 2;
        }
        list = (u16 *)((u8 *)entry + (entry[1] << 1));
        entry = list + 1;
    }
    for (k = 0; k < *list; k++) {
        if (((samples[entry[k]].flags & 0xF0000000) >> 28) & 1)
            samples[entry[k]].flags &= ~0x10000000;
    }
}

/* Set the turn and work out how far each group moves on. */
s32 SKAT::func_00285EDC(u32 turn)
{
    f32 before;
    u32 i;

    if (turn >= 1000)
        turn %= 1000;
    if (turn == 0)
        turn++;
    unk218 = D_005E1738;
    unk204 = turn;
    if (data != NULL) {
        for (i = 0; i < data->group_count; i++) {
            if (data->groups[i]->rate == 0) {
                data->groups[i]->step = -1;
            } else {
                before = data->groups[i]->rate * (func_00285D78() - 1);
                data->groups[i]->step = (s32)(data->groups[i]->rate * func_00285D78() - before);
                if (before - (s32)before + (data->groups[i]->rate - (s32)data->groups[i]->rate) >= 1.0f)
                    data->groups[i]->step++;
            }
            if (data->groups[i]->period != 0 && unk208 % data->groups[i]->period == 0)
                func_00285D80(data->groups[i]->list, data->groups[i]->count);
        }
    }
    return 0;
}

/* Probably a check of the heap that is left out of the release. */
extern "C" void func_002860F4(BlockHeap *heap)
{
}

/* Free a block and join it with free neighbours. */
s32 BlockHeap::func_002860FC(void *memory)
{
    u32 *walk = start;
    u32 *block = (u32 *)memory - 2;
    u32 *next;

    if (block < walk || block[0] != 0)
        return 0;
    block[0] = -1;
    next = &block[block[1]] + 2;
    if (next < start + size && next[0] == -1)
        block[1] = next[1] + block[1] + 2;
    while (&walk[walk[1]] + 2 < block)
        walk += walk[1] + 2;
    if (walk < block && walk[0] == -1)
        walk[1] = block[1] + walk[1] + 2;
    func_002860F4(this);
    return 1;
}

s32 SKAT::func_00286208(u32 queue)
{
    return queue < queue_count ? lengths[queue] : 0;
}

/* Start the event of a message. */
s32 SKAT::func_0028622C(u32 queue, s32 *message, s32 unk1, s32 unk2)
{
    if (queue < queue_count && queues[queue] != NULL)
        return func_002870F0(queue, message[0], message + 2, message[1] << 2, unk1, NULL, unk2);
}

/* Start all events of a list. */
void SKAT::func_002862BC(u32 queue, Event *message, s32 unk08, s32 unk0C)
{
    s32 results[64];
    s32 values[64];
    StepList *list;
    Step *step;
    s16 *value;
    s32 *arguments = &message->unk08;
    s32 start;
    s32 i;
    s32 j;

    if (data != NULL && message->id < (s32)data->list_count && message->id >= 0) {
        list = data->lists[message->id];
        step = (Step *)list->steps;
        for (i = 0; i < list->count; i++) {
            value = step->values;
            for (j = 0; j < step->count; j++, value++) {
                values[j] = *value < 0 ? -1 : arguments[*value];
            }
            start = unk08;
            if (step->after >= 0) {
                start = results[step->after];
                if (step->flags & 1)
                    start |= 0x40000000;
            }
            results[i] = func_002870F0(queue, step->id, values, step->count * 4, start, NULL, unk0C);
            step = (Step *)value;
        }
    }
}

/* Which of 16 files has a sample. The offset becomes relative to that file. */
void SKAT::func_0028644C(u32 sample, s32 *offset, s32 *file)
{
    s32 i;
    s32 next;

    i = *file = 0;
    while ((u32)i < 16) {
        next = i + 1;
        if (sample < unk190[next]) {
            if (i != 0)
                *offset -= samples[unk190[i]].offset;
            return;
        }
        i = next;
        *file = next;
    }
}

/* The mask of a sample, stored in 1, 2, 4 or 8 bytes. */
u64 SKAT::func_002864C0(u32 sample)
{
    u64 mask = D_005E1738;
    u32 *words;

    if (unk1E0 != NULL) {
        switch (unk1D8) {
        case 1:
            mask = ((u8 *)unk1E0)[sample];
            break;
        case 2:
            mask = ((u16 *)unk1E0)[sample];
            break;
        case 4:
            mask = ((u32 *)unk1E0)[sample];
            break;
        case 8:
            words = (u32 *)&((u64 *)unk1E0)[sample];
            mask = (u64)*words++ << 32;
            mask |= *words;
            break;
        }
    }
    return mask;
}

/* Start a sample. Returns 0 if there was a callback for it. */
s32 SKAT::func_00286578(u32 queue, Request *request, s32 unk004, s32 *result, s32 unk134)
{
    Start start;
    Sample *info;
    s32 *size;
    s32 none;
    u32 time;
    s32 i;

    start.result.previous = -2;
    start.result.pointer = NULL;
    time = GetTime();
    if (samples != NULL) {
        if (callbacks[0] != NULL) {
            if (request->sample < sample_count) {
                start.queue = queue;
                start.result.pointer = result;
                info = &samples[request->sample];
            } else {
                return 1;
            }
        } else {
            return 1;
        }
    } else {
        return 1;
    }
    if (result == NULL) {
        none = -1;
        result = &none;
    }
    start.result.previous = *result;
    start.unk004 = unk004;
    start.unk008[0] = request->unk04[0];
    start.unk008[1] = request->unk04[1];
    start.unk008[2] = request->unk04[2];
    start.unk008[3] = request->unk04[3];
    start.sample = request->sample;
    start.kind = (info->flags & 0xF000000) >> 24;
    start.offset = info->offset;
    start.size = info[1].offset - info->offset;
    func_0028644C(request->sample, &start.offset, &start.unk01C);
    if (unk1E4 != NULL) {
        size = &unk1E4[request->sample];
        start.unk020 = size[0];
        start.unk024 = size[1] - size[0];
    } else {
        start.unk020 = 0;
        start.unk024 = 0;
    }
    samples[request->sample].flags = (samples[request->sample].flags & 0xFF000000) |
                                     (((time >> 8) + unk210) & 0xFFFFFF);
    unk218 |= func_002864C0(request->sample);
    start.count = request->count;
    for (i = 0; i < request->count; i++) {
        start.unk02C[i] = request->unk10[i];
        start.unk0AC[i] = request->unk90[i];
    }
    start.unk134 = unk134;
    callbacks[0](&start, callback_arguments[0]);
    return 0;
}

void SKAT::func_002867C4()
{
    if (!verbose)
        verbose = 1;
}

void SKAT::func_00286838()
{
    if (verbose)
        verbose = 0;
}

s32 SKAT::func_0028684C(u32 id)
{
    if (data->event_count >= id)
        return 1;
    return 0;
}

/* Remove all events of a queue. */
void SKAT::func_00286874(u32 queue)
{
    Event **events = queues[queue];
    s32 i;

    for (i = 0; i < lengths[queue]; i++) {
        if (events[i] != NULL) {
            heap.func_002860FC(events[i]);
            events[i] = NULL;
        }
    }
    lengths[queue] = 0;
}

/* A random number from 0 to 0x7FFFFFFF. */
u32 SKAT::func_002868E8()
{
    u32 value;

    value = func_0043BCE4();
    if (!(value & 0xFFFF0000)) {
        u32 more = func_0043BCE4();

        value = value << 16 | more;
        value &= 0x7FFFFFFF;
    }
    return value | 0x80000000;
}

void *SKAT::func_00286944(u32 size)
{
    return func_00384190(size, 0, D_005E1740, 2639);
}

void SKAT::func_00286970(void *memory)
{
    func_003841C4(D_005E1740, 2644);
    func_003841F4(memory);
}

void SKAT::func_002869A8(const char *format, ...)
{
}

/* Make room in a queue for an event. Returns 0 if there is none. */
s32 SKAT::func_002869BC(u32 queue, s32 id)
{
    u32 now;
    Event **events;
    Event *event;
    s32 i;
    s32 j;

    now = GetTime();
    events = queues[queue];
    for (i = 0; i < lengths[queue]; i++) {
        event = events[i];
        if (event->time < now) {
            heap.func_002860FC(event);
            for (j = i + 1; j < lengths[queue]; j++)
                events[j - 1] = events[j];
            events[lengths[queue] - 1] = NULL;
            lengths[queue]--;
            return 1;
        }
    }
    EventInfo *info = data->events[id];
    EventInfo *first = data->events[events[0]->id];
    if (info->priority >= first->priority) {
        heap.func_002860FC(events[0]);
        for (j = 1; j < lengths[queue]; j++)
            events[j - 1] = events[j];
        events[lengths[queue] - 1] = NULL;
        lengths[queue]--;
        return 1;
    }
    return 0;
}

extern "C" {

/* Compare the times of two events. */
s32 func_00286B4C(Event *a, Event *b)
{
    return a->time - b->time;
}

/* Find a key in a sorted list. */
KeyEntry *func_00286B5C(KeyEntry *entries, s32 count, s32 key)
{
    KeyEntry *low = entries;
    KeyEntry *high = entries + count;
    KeyEntry *middle;

    while (low != high) {
        middle = low + (high - low) / 2;
        if (key == middle->key)
            return middle;
        if (key < middle->key)
            high = middle;
        else
            low = middle + 1;
    }
    return NULL;
}

}

/* Find a free block that is large enough, and split it if the rest is large enough too. */
u32 *BlockHeap::func_00286BD4(s32 words)
{
    u32 *block = start;
    u32 *end = block + size;
    u32 *rest;

    while (block < end) {
        if (block[0] == -1 && block[1] >= words) {
            if (words + 2 < block[1]) {
                rest = &block[words] + 2;
                rest[0] = -1;
                rest[1] = block[1] - words - 2;
                block[1] = words;
            }
            block[0] = 0;
            func_002860F4(this);
            return block + 2;
        }
        block += block[1] + 2;
    }
    func_002860F4(this);
    return NULL;
}

/* Use an event file and a sample file. Returns 0 if both are good. */
s32 SKAT::func_00286C84(EventData *events, FileHead *file, s16 version)
{
    EventData *head = events;
    FileHead *bank = file;
    u32 i;
    u32 j;
    u32 k;
    u32 time;
    s32 number;

    if (head->magic[0] == 'S' && head->magic[1] == 'C' && head->magic[2] == 'T' && head->magic[3] == 'L') {
        if (head->unk04 == 0x3000) {
            if (head->version == version) {
                data = head;
                if (bank->magic[0] == 'S' && bank->magic[1] == 'T' && bank->magic[2] == 'B' && bank->magic[3] == 'L') {
                    if (bank->unk04 == 0x3000) {
                        if (bank->version != version)
                            return 1;
                    } else {
                        return 1;
                    }
                } else {
                    return 1;
                }
            } else {
                return 1;
            }
        } else {
            return 1;
        }
    } else {
        return 1;
    }
    if (sample_count == 0)
        sample_count = bank->flags & 0xFFFFFF;
    unk1D8 = (bank->flags & 0xF000000) >> 24;
    if ((bank->flags & 0xFFFFFF) == sample_count) {
        for (number = 0; number < 17; number++)
            unk190[number] = bank->unk0C[number];
        samples = bank->samples;
        unk1E0 = NULL;
        if (unk1D8 != 0)
            unk1E0 = &samples[sample_count + 1];
        unk1E4 = NULL;
        if (bank->flags & 0x10000000) {
            if (unk1E0 != NULL)
                unk1E4 = (s32 *)((u8 *)unk1E0 + sample_count * unk1D8);
            else
                unk1E4 = (s32 *)&samples[sample_count + 1];
        }
        unk1E4 = (s32 *)(((u32)unk1E4 + 3) & ~3);
    } else {
        return 1;
    }
    if (!data->has_pointers) {
        data->events = (EventInfo **)((u32)events + (u32)data->events);
        data->groups = (Group **)((u32)events + (u32)data->groups);
        data->lists = (StepList **)((u32)events + (u32)data->lists);
        for (i = 0; i < data->event_count; i++) {
            data->events[i] = (EventInfo *)((u32)events + (u32)data->events[i]);
            data->events[i]->unk14 = (void **)((u32)events + (u32)data->events[i]->unk14);
            for (j = 0; j < data->events[i]->unk0A; j++)
                data->events[i]->unk14[j] = (void *)((u32)events + (u32)data->events[i]->unk14[j]);
            data->events[i]->keys = (KeyEntry *)((u32)events + (u32)data->events[i]->keys);
        }
        for (i = 0; i < data->group_count; i++)
            data->groups[i] = (Group *)((u32)events + (u32)data->groups[i]);
        for (k = 0; k < data->list_count; k++)
            data->lists[k] = (StepList *)((u32)events + (u32)data->lists[k]);
        data->has_pointers = 1;
    }
    unk210 = 0;
    for (i = 0; i < sample_count; i++) {
        if ((samples[i].flags & 0xFFFFFF) == 0) {
            time = func_002868E8() & 7;
            samples[i].flags = (samples[i].flags & 0xFF000000) | (time & 0xFFFFFF);
        }
        if (unk210 < (samples[i].flags & 0xFFFFFF))
            unk210 = samples[i].flags & 0xFFFFFF;
    }
    func_00285EDC(func_00285D78());
    return 0;
}

/* Put an event in a queue, in the order of priority. Returns its number. */
s32 SKAT::func_002870F0(u32 queue, s32 id, s32 *values, s32 size, s32 unk08, s32 *result, s32 unk0C)
{
    Pick pick;
    s32 none;
    u32 now;
    EventInfo *info;
    EventInfo *other;
    Event **events;
    Event *event;
    s32 count;
    s32 words;
    s32 priority;
    s32 equal;
    s32 *out;
    EventData *file;
    s32 i;
    s32 j;

    now = GetTime();
    equal = 0;
    if (queue < queue_count && (events = queues[queue]) != NULL && (file = data) != NULL && id < (s32)file->event_count &&
        id >= 0) {
        info = file->events[id];
        count = size >> 2;
        if (info->count == count) {
            while (lengths[queue] >= queue_size) {
                if (!func_002869BC(queue, id))
                    return id;
            }
            words = count + 6;
            event = (Event *)heap.func_00286BD4(words);
            while (lengths[queue] != 0 && event == NULL) {
                if (!func_002869BC(queue, id))
                    return id;
                event = (Event *)heap.func_00286BD4(words);
            }
            if (event == NULL)
                return id;
            priority = info->priority;
            event->id = id;
            event->unk0C = unk0C;
            event->time = now + info->delay;
            event->unk08 = unk08;
            event->result = result;
            out = &event->previous;
            if (result == NULL) {
                none = -1;
                result = &none;
            }
            *out = *result;
            out = event->values;
            if (callbacks[2] != NULL) {
                for (i = 0; i < count; i++, out++) {
                    if (values[i] == -3) {
                        pick.queue = queue;
                        pick.id = id;
                        pick.key = (u16)info->keys[i].key;
                        pick.value = info->keys[i].value & 0x7FFF;
                        pick.unk0C = unk0C;
                        values[i] = callbacks[2](&pick, callback_arguments[2]);
                        *out = values[i];
                    }
                }
            } else {
                for (i = 0; i < count; i++)
                    out[i] = values[i];
            }
            j = 0;
            while (j < lengths[queue] && (other = data->events[events[j]->id], priority >= other->priority)) {
                if (other->priority == priority && events[j]->time - other->delay == now)
                    equal++;
                j++;
            }
            if (equal != 0)
                j -= func_002868E8() % (equal + 1);
            if (j < lengths[queue]) {
                for (i = lengths[queue]; i != j; i--)
                    events[i] = events[i - 1];
                events[j] = event;
                lengths[queue]++;
            } else {
                events[lengths[queue]] = event;
                lengths[queue]++;
            }
        }
    }
    return id;
}
