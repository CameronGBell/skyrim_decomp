// Source exposure: mixed (the pinned image listing; a Fallout 4 sibling source; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; merged units; what is labelled in the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ConeProjectile::CheckLOS from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_8_f4_mnipoint3ops.cpp:197
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kBlockingLayers, actor, location, halfHeight, pick, filter: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e2920 ConeProjectile::CheckLOS
#include "ConeProjectile_7e2920.h"

// The layers that stand in the way of the cone.
constexpr std::uint64_t kBlockingLayers = 0x22606;

// Whether the way from the origin of the cone to a hit is free. An actor is also tried at half and at full height.
bool ConeProjectile::CheckLOS(TESObjectREFR* a_collidee, bhkWorld* a_world, const NiPoint3& a_collisionLocation)
{
    bhkPickData pick;
    g_collisionFilter21a3e00->SetLayerBitfield(static_cast<int>(COL_LAYER::kUnused0), kBlockingLayers);

    Actor* actor = nullptr;
    if (a_collidee) {
        actor = a_collidee->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_collidee) : nullptr;
    }
    std::uint32_t filter;
    if (actor && actor->GetCharController()) {
        filter = actor->GetCharController()->GetFilter().GetSystemGroup() << 16;
    } else {
        filter = g_collisionFilter21a3e00->GetNewSystemGroup() << 16;
    }
    pick.rayInput.filterInfo = filter | static_cast<std::uint32_t>(COL_LAYER::kUnused0);
    pick.SetStart(ToHavok(origin));
    pick.SetEnd(ToHavok(a_collisionLocation));
    bool result = Function7e2c80(a_collidee, a_world, pick);
    if (actor && !result) {
        NiPoint3    location = a_collidee->data.location;
        const float halfHeight = (a_collidee->GetBoundMax().z - a_collidee->GetBoundMin().z) * 0.5f;
        location.z += halfHeight;
        pick.SetEnd(ToHavok(location));
        result = Function7e2c80(a_collidee, a_world, pick);
        if (!result) {
            location.z += halfHeight;
            pick.SetEnd(ToHavok(location));
            result = Function7e2c80(a_collidee, a_world, pick);
        }
    }
    return result;
}
