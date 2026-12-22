// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe2e9f0 MovementAgentPathFollowerStandard::`scalar deleting destructor'
// CI hash: 0xe2e9f0 ??_GMovementAgentPathFollowerStandard@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_e2e9f0.h"

// Release the owned Scaleform resource list and chain to the base reference-counted destructor.
MovementAgentPathFollowerStandard::~MovementAgentPathFollowerStandard()
{
    delete resourceList;
}
