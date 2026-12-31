// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; 0x1172300 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// 0x11721f0 BSScaleformAllocatorPaged_11721f0::~BSScaleformAllocatorPaged_11721f0
// 0x1172300 BSScaleformAllocatorPaged_11721f0::`scalar deleting destructor'
// CI hash: 0x1172300 ??_GBSScaleformAllocatorPaged_11721f0@@UEAAPEAXI@Z
// Adapted bodies: 0x1172300 is the deleting destructor that goes with the destructor of 0x11721f0, the body in the merged thirdparty/scaleform/BSScaleformAllocatorPaged_11721f0.cpp, unchanged.
#include "BSScaleformAllocatorPaged_11721f0.h"

// Deletes the allocator this one works on.
BSScaleformAllocatorPaged_11721f0::~BSScaleformAllocatorPaged_11721f0()
{
    if (inner) {
        delete inner;
        inner = nullptr;
    }
}
