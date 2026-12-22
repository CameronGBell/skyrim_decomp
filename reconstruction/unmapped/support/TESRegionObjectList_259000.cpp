// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x259000 TESRegionObjectList::~TESRegionObjectList
// CI hash: 0x259000 ??_GTESRegionObjectList@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESRegionObjectList_259000.h"

// Pops and frees all linked region object nodes, optionally deleting owned items, and resets the list count.
TESRegionObjectList::~TESRegionObjectList()
{
    while (RegionObjectItem* current = head.item) {
        head.RemoveHead(nullptr, nullptr);
        if (ownsItems) {
            delete current;
        }
    }
    count = 0;
}
