// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e1130 hkThreadMemory::hkThreadMemory
// CI hash: 0x10e1130 ??0hkThreadMemory@@QEAA@PEAVhkMemoryAllocator@@@Z
// Adapted bodies: none
#include "hkThreadMemory_10e1130.h"

// Keeps up to eight free blocks of every size.
hkThreadMemory::hkThreadMemory(hkMemoryAllocator* a_parent)
{
    SetUpSizeTable();
    SetMemory(a_parent, 8);
}
