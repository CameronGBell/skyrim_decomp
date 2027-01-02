// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1dd3b0 TESActorBaseData::GetLevel
// Adapted bodies: TESActorBaseData::GetLevel from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_9_o2.cpp:426 and momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:271 (CC0-1.0)
#include "TESActorBaseData_1dd3b0.h"

// The level of the actor. One that follows the player's level is worked out from it and kept between the lowest and the highest allowed.
std::uint16_t TESActorBaseData::GetLevel() const
{
    std::uint16_t level = actorData.level;
    if (HasPCLevelMult()) {
        const float mult = level / kLevelMultScale;
        const TESActorBaseData* const playerBase = static_cast<const TESActorBase*>(g_player3230778->GetObjectReference());
        if (playerBase) {
            level = static_cast<std::uint16_t>(playerBase->actorData.level * mult);
        }
        if (actorData.calcLevelMin != 0 && level < actorData.calcLevelMin) {
            level = actorData.calcLevelMin;
        } else if (actorData.calcLevelMax != 0 && level > actorData.calcLevelMax) {
            level = actorData.calcLevelMax;
        }
    }
    return level;
}
