// Source exposure: mixed (the pinned image listing; merged units of this project and the sources they name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollController: EXE_RTTI STANDIN; a partial view, the merged bhkRagdollController_1074bc0.h keeps bodies of another type
// bhkRagdollController::GetHavokWorld, ::Function1076180, ::unk000, ::ragdoll, a_add: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/BShkbAnimationGraph_bd4f20.h"

// Moves the ragdoll of a character; only the ragdoll is declared.
class bhkRagdollController
{
public:
    // The physics world that the first body of the ragdoll is in, or null.
    hkpWorld* GetHavokWorld() const { return GetWorld(ragdoll->rigidBodies[0]); }

    void Function1076180(bool a_add);  // compared: 0x1076180

    std::uint8_t        unk000[0x50];  // 000
    hkaRagdollInstance* ragdoll;       // 050
};
static_assert(offsetof(bhkRagdollController, ragdoll) == 0x50, "bhkRagdollController::ragdoll offset");
