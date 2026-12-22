// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x53e630 BGSLOSData::~BGSLOSData
// CI hash: 0x53e630 ??_GBGSLOSData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSLOSData_53e630.h"

// Releases the two line-of-sight scratch buffers through the memory pool and tears down the reference-counted base.
BGSLOSData::~BGSLOSData()
{
    delete buffer10;
    delete buffer18;
}
