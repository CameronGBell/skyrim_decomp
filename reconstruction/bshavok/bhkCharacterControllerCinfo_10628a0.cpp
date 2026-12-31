// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG and sibling sources and sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x10628a0 ??1bhkCharacterControllerCinfo@@UEAA@XZ
// 0x10628a0 bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo
// Adapted bodies: none.
#include "bhkCharacterControllerCinfo_10628a0.h"

// Release the Havok reference first, then the two array entries in forward order.
bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo()
{
    ref48 = nullptr;
    for (std::size_t i = 0; i < 2; ++i) {
        refs90[i] = nullptr;
    }
}
