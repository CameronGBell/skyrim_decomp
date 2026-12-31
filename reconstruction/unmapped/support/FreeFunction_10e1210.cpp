// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger PDB names through the shared thread memory header).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10e1210 AvailableBlockBytes
// Adapted bodies: none.
#include "FreeFunction_10e1210.h"

// Sum the bytes in all seventeen free lists.
std::int64_t AvailableBlockBytes(const hkThreadMemory& memory)
{
    std::int32_t total = 0;
    for (int row = 0; row < 17; ++row) {
        total += memory.freeLists[row].numElements * memory.rowToSize[row];
    }
    return total;
}
