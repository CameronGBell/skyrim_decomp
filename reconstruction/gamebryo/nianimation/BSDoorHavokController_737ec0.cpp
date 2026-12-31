// Source exposure: mixed (community declarations; the listing of the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x737ec0 BSDoorHavokController::TargetIsRequiredType
// Adapted bodies: none
#include "BSDoorHavokController_737ec0.h"

// The door havok controller requires a node target: a null target keeps the null pointer result.
bool BSDoorHavokController::TargetIsRequiredType() const
{
    auto* object = target;
    return object ? object->AsNode() != nullptr : false;
}
