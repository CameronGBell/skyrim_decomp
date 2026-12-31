// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// BSNavmeshInfo, navMeshID, approxLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, as in the merged skyrim_shared/pathfinding/BSPathingLocation.h, which brings another BSTArray
// FindPreferredConnectedNavmeshInfosWithinRadiusVisitor, BSNavmeshInfoMap, NavmeshInfoList: from BSNavmeshInfoMap_11eff00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmeshInfoMap_11eff00.h"

// What is known of a navigation mesh that may not be loaded.
struct BSNavmeshInfo
{
    std::uint32_t navMeshID;       // 00
    NiPoint3      approxLocation;  // 04
};
static_assert(offsetof(BSNavmeshInfo, approxLocation) == 0x4, "BSNavmeshInfo::approxLocation offset");
