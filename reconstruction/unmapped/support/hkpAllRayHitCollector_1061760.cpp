// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layouts; through hkArray.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the array's destructor follows the merged unit unmapped/support/FreeFunction_202480 (0x202480). The array and its allocator come from the shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1061760 hkpAllRayHitCollector::~hkpAllRayHitCollector
// CI hash: 0x1061760 ??1hkpAllRayHitCollector@@UEAA@XZ
// Adapted bodies: HitArray1061760::~HitArray1061760, from reconstruction/unmapped/support/FreeFunction_202480.cpp, CC0-1.0
#include "hkpAllRayHitCollector_1061760.h"

// Releases the hits. The CrashLogger PDB calls this address the constructor, but the body frees the array and leaves the
// object as its base.
hkpAllRayHitCollector::~hkpAllRayHitCollector() {}
