// Source exposure: mixed (pinned image listing, community layout and symbol names through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x445550 ValueList_445550::Register
// CI hash: 0x445550 ?Register@ValueList_445550@@QEAAPEAUStat@1@HPEBDHIPEAXHZZ
// Adapted bodies: none
#include "ValueList_445550.h"

// Register one actor value once. The two sets selected by the flags have independent indices.
ValueList_445550::Stat* ValueList_445550::Register(int index, const char* name, int kind, unsigned flags,
    void* data, int count, ...)
{
    if (!actorValues[index]) {
        Stat* info = new Stat(index, name);
        info->kind = kind;
        info->flags = flags;
        info->data = data;
        info->count = count < 15 ? count : 15;
        if (count > 0) {
            va_list args;
            va_start(args, count);
            for (int i = 0; i < info->count; ++i) {
                info->dependencies[i] = va_arg(args, int);
            }
            va_end(args);
        }
        if (kind == 1) {
            info->skill = new Skill;
        }
        if (flags & (1u << 18)) {
            info->indexA = nextA++;
        }
        if (flags & (1u << 19)) {
            info->indexB = nextB++;
        }
        actorValues[index] = info;
        return info;
    }
    return nullptr;
}
