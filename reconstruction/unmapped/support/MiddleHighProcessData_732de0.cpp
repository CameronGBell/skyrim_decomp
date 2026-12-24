// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x732de0 MiddleHighProcessData::ctor
// Adapted bodies: none.
#include "MiddleHighProcessData_732de0.h"

#include <cstring>

// Initialize process state and clear the slot and group owners.
MiddleHighProcessData::MiddleHighProcessData()
{
    state.reset();
    std::memset(slots, 0, sizeof(slots));
    std::memset(keys, -1, sizeof(keys));
    for (unsigned i = 0; i < groups.size; ++i) {
        groups[i].owner = nullptr;
    }
}
