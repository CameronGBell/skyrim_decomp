// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESRegion, TESRegion::TESRegion: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x24ef80 TESRegion::TESRegion
#include "TESRegion_24ef80.h"

// Constructs a TESRegion form, allocates its data and point lists, and initializes region fields.
TESRegion::TESRegion()
{
    dataList = new RegionDataList(true);
    pointLists = new RegionPointListNode();
    formType = 0x3A;
    worldSpace = nullptr;
    currentWeather = nullptr;
}
