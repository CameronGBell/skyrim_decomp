// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4d6860 ObstacleTaskData::~ObstacleTaskData
// CI hash: 0x4d6860 ??_GObstacleTaskData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ObstacleTaskData_4d6860.h"

// Tears down field58 and field40; remaining members and base class clean up via their destructors.
ObstacleTaskData::~ObstacleTaskData()
{
    Function4d67d0(&field58);
    Function4d6960(&field40, 1U);
}
