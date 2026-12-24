// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x983870 StatsNode::`scalar deleting destructor'
// CI hash: 0x983870 ??_GStatsNode@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "StatsNode_983870.h"

// Retains and cleans up the primary node reference before tearing down member references, subobject state, and base classes.
StatsNode::~StatsNode()
{
    StatsRefPtr temp(ptr50);
    ptr50 = nullptr;
    CleanupStatsRef(&temp);
}
