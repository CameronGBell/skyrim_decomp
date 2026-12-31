// Source exposure: mixed (the pinned image listing; community declarations; through the included header: sibling sources, permitted sibling game code, a sibling symbol map, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bf5e0 TESNPC_3bf5e0::GetShownHeadPart
// CI hash: 0x3bf5e0 ?GetShownHeadPart@TESNPC_3bf5e0@@QEAAPEAVBGSHeadPart@@W4HeadPartType@2@@Z
// part, count, i, currentRace: GUESS(low)
// Adapted bodies: none
#include "TESNPC_3bf5e0.h"

// guess: while the original race is kept, the actor looks like its current race, for example as a werewolf. The player keeps its own parts.
BGSHeadPart* TESNPC_3bf5e0::GetShownHeadPart(BGSHeadPart::HeadPartType a_type)
{
    BGSHeadPart*        part = nullptr;
    const std::uint32_t count = numHeadParts;
    for (std::uint32_t i = 0; !part && i < count; ++i) {
        if (headParts[i]->type == a_type) {
            part = headParts[i];
        }
    }
    if (originalRace && this != g_player3230778->GetBaseObject()) {
        const TESRace* const currentRace = race;
        return currentRace->Function3e6620(IsFemale(), a_type);
    }
    return part;
}
