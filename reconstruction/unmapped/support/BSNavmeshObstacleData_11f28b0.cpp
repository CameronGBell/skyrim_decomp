// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshObstacleData, BSNavmeshObstacleData::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x11f28b0 BSNavmeshObstacleData::dtor
// CI hash: 0x11f28b0 ??_GBSNavmeshObstacleData@@UEAAPEAXI@Z
#include "BSNavmeshObstacleData_11f28b0.h"

// Destroys obstacle references, owned array storage, and base NiRefObject state.
BSNavmeshObstacleData::~BSNavmeshObstacleData()
{
}
