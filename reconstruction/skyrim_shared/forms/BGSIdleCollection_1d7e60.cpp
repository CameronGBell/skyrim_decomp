// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation, opened only after drafting; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d7e60 BGSIdleCollection::InsertIdleAtIndex
// Adapted bodies: none
#include "BGSIdleCollection_1d7e60.h"

#include <cstring>

namespace
{
// The memory context of the idle list.
constexpr std::uint32_t kIdleListContext = 0x65;
}

// Puts an idle into the list at a place, or at its end when the place is behind it. The list moves to a new block with room for one more.
void BGSIdleCollection::InsertIdleAtIndex(TESIdleForm* a_idle, std::uint32_t a_index)
{
    AutoMemContext context(kIdleListContext);
    if (a_idle) {
        if (idleCount == 0) {
            idleCount = 1;
            idles = new TESIdleForm*[1];
            idles[0] = a_idle;
        } else {
            ++idleCount;
            if (a_index > idleCount - 1u) {
                a_index = idleCount - 1;
            }
            TESIdleForm** newIdles = new TESIdleForm*[idleCount];
            std::int32_t before = a_index;
            if (before > 0) {
                std::memcpy(newIdles, idles, before * sizeof(TESIdleForm*));
            }
            TESIdleForm** place = &newIdles[a_index];
            *place = a_idle;
            std::int32_t behind = idleCount - a_index - 1;
            if (behind > 0) {
                TESIdleForm** rest = &idles[a_index];
                std::memcpy(&newIdles[a_index + 1], rest, behind * sizeof(TESIdleForm*));
            }
            delete[] idles;
            idles = newIdles;
        }
    }
}
