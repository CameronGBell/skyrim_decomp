// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7aa870 MovementPlannerAgentWarp::~MovementPlannerAgentWarp
// CI hash: 0x7aa870 ??_GMovementPlannerAgentWarp@@UEAAPEAXI@Z
// Adapted bodies: none.

#include "MovementPlannerAgentWarp_7aa870.h"

// Unregisters the warp handler and tears down MovementPlannerAgentWarp members and bases.
MovementPlannerAgentWarp::~MovementPlannerAgentWarp()
{
    if (handlerA8) {
        handlerA8->Unregister(&g_warpRegistry);
        handlerA8 = nullptr;
    }
}
