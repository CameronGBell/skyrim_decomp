// Source exposure: mixed (community headers; the pinned image listing; bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b2030 Function3b2030
// Adapted bodies: none.
#include "FreeFunction_3b2030.h"

// Resizes the owner's 24-byte entry buffer via MemoryManager, preserving existing entries across reallocation and default-initializing any new slots.
void Function3b2030(Owner_3b2030* a_self, std::uint32_t a_newCount)
{
    const std::uint32_t oldCount = a_self->count48;
    a_self->count48 = a_newCount;
    if (a_newCount == 0) {
        FreeMem_3b2030(a_self->items50);
        a_self->items50 = nullptr;
        return;
    }

    if (oldCount != 0) {
        Entry_3b2030* const backup = static_cast<Entry_3b2030*>(AllocMem_3b2030(sizeof(Entry_3b2030) * oldCount));
        std::memcpy(backup, a_self->items50, sizeof(Entry_3b2030) * oldCount);
        a_self->items50 = static_cast<Entry_3b2030*>(
            ReallocMem_3b2030(a_self->items50, sizeof(Entry_3b2030) * a_self->count48));
        std::int32_t copyCount = static_cast<std::int32_t>(oldCount);
        if (oldCount > a_self->count48) {
            copyCount = static_cast<std::int32_t>(a_self->count48);
        }
        std::memcpy(a_self->items50, backup, sizeof(Entry_3b2030) * copyCount);
        FreeMem_3b2030(backup);
        for (std::uint32_t i = oldCount; i < a_self->count48; ++i) {
            a_self->items50[i].ptr10 = nullptr;
            a_self->items50[i].unk00 = 0;
            a_self->items50[i].flag04 = 0xFA;
            a_self->items50[i].weight08 = 1.0f;
        }
    } else {
        a_self->items50 = static_cast<Entry_3b2030*>(AllocMem_3b2030(sizeof(Entry_3b2030) * a_self->count48));
        for (std::uint32_t i = 0; i < a_self->count48; ++i) {
            a_self->items50[i].ptr10 = nullptr;
            a_self->items50[i].unk00 = 0;
            a_self->items50[i].flag04 = 0xFA;
            a_self->items50[i].weight08 = 1.0f;
        }
    }
}
