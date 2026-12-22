// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x69d680 Actor::ModFactionRank
// Adapted bodies: none
#include "Actor_69d680.h"

// Modifies the actor's rank in the given faction by a signed delta, clamping negative results to zero.
void Actor::ModFactionRank(TESFaction* a_faction, std::int8_t a_delta, bool a_arg3)
{
    if (!a_faction) {
        return;
    }
    std::int32_t extraRank = -1;
    ExtraFactionChanges* changes = extraList.GetFactionChanges();
    std::int32_t rank;
    if (changes && changes->GetRank(a_faction, extraRank)) {
        rank = extraRank;
    } else {
        rank = baseObject->actorBaseData.GetFactionRank(a_faction, a_arg3);
    }
    if (rank > -1) {
        rank += a_delta;
        if (rank < 0) {
            rank = 0;
        }
        SetFactionRank(a_faction, static_cast<std::int8_t>(rank));
    }
}
