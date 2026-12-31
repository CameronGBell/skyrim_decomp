// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and its RTTI, community headers, CrashLogger PDB and Fallout 4 sibling symbol names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e1a10 bhkThreadMemorySource::~bhkThreadMemorySource
// CI hash: 0x10e1a10 ??1bhkThreadMemorySource@@UEAA@XZ
// Adapted bodies: none.
#include "bhkThreadMemorySource_10e1a10.h"

// Unregister this heap before releasing its memory and lock.
bhkThreadMemorySource::~bhkThreadMemorySource()
{
    if (GetHeap_cdd6a0(MemoryManager::Instance()) == this) {
        SetHeap_cdd660(MemoryManager::Instance(), nullptr);
    }
    if (region) {
        VirtualFree(region, 0, 0x8000);
    }
    DeleteCriticalSection(&lock.criticalSection);
}
