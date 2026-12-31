// Source exposure: mixed (community headers; the pinned image listing; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x686420 Actor::Function686420
// Adapted bodies: none
#include "Actor_686420.h"

// Updates the flag word, runs the holder hook while the holder is in its low state, then starts or
// stops deferred kill.
void Actor::Function686420(bool a_flag)
{
    std::uint32_t flags = unk204;
    unk204 = a_flag ? (flags | 8u) : (flags & ~8u);

    Unk0F8* holder = unk0F8;
    if (holder && holder->unk137 <= 1) {
        if (a_flag)
            holder->Unk00();
        else
            holder->Unk01();
    }

    Character* character = static_cast<Character*>(this);
    if (a_flag)
        return character->StartDeferredKill(0);
    return character->StopDeferredKill(0);
}
