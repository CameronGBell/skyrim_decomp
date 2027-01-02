// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5cdc40 MagicCaster::RunExplosionLOSPick
// Adapted bodies: MagicCaster::RunExplosionLOSPick from the sibling; the choice of the collision group from skyrim_shared/refs/ConeProjectile_7e2920.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c66c50.cpp:77
// targetLocation, filter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kBlockingLayers, world, pick: GUESS(low)
#include "MagicCaster_5cdc40.h"

// The layers that stand in the way of a blast.
constexpr std::uint64_t kBlockingLayers = 0x26206;

// Casts a ray from a place to the middle of an actor and reports whether it meets nothing on the way.
// NOTE: original: the blocking layers are set for one layer, the ray is cast on another.
bool MagicCaster::RunExplosionLOSPick(const NiPoint3& a_location, Actor* a_target)
{
    bhkWorld* const world = a_target && a_target->parentCell ? a_target->parentCell->GetbhkWorld() : nullptr;
    if (!world) {
        return false;
    }

    g_collisionFilter21a3e00->SetLayerBitfield(static_cast<int>(COL_LAYER::kUnused0), kBlockingLayers);
    NiPoint3 targetLocation = a_target->data.location;
    targetLocation.z += a_target->GetHeight() * 0.5f;

    bhkPickData   pick;
    std::uint32_t filter;
    if (a_target->GetCharController()) {
        filter = a_target->GetCharController()->GetFilter().GetSystemGroup() << 16;
    } else {
        filter = g_collisionFilter21a3e00->GetNewSystemGroup() << 16;
    }
    pick.rayInput.filterInfo = filter | static_cast<std::uint32_t>(COL_LAYER::kSpellExplosion);
    pick.SetStart(ToHavok(a_location));
    pick.SetRay(ToHavok(targetLocation - a_location));
    return !world->PickObject(pick);
}
