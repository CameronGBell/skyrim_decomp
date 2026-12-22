// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8ef190 CombatPathingRequestAdapter::ctor
#include "CombatPathingRequestAdapter_8ef190.h"

// Constructs the pathing request adapter, stores the reference-counted target, and registers with it.
CombatPathingRequestAdapter::CombatPathingRequestAdapter(PathingTarget_8ef190* a_target)
    : CombatPathingRequest_8ef190()
    , target118()
{
    target118 = SmartPtr_8ef190(a_target);
    target118.ptr->RegisterAdapter(this);
}
