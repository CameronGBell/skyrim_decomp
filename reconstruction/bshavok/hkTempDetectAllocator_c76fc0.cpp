// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_c72950.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc76fc0 hkTempDetectAllocator::hkTempDetectAllocator
// CI hash: 0xc76fc0 ??0hkTempDetectAllocator@@QEAA@XZ
// Adapted bodies: none
#include "hkTempDetectAllocator_c76fc0.h"

// Works in two fixed blocks of memory until it gets others.
hkTempDetectAllocator::hkTempDetectAllocator() :
    lock(0),
    unk30(nullptr),
    unk48(nullptr),
    unk50(-1),
    unk58(nullptr),
    buffer(g_detectBuffer, sizeof(g_detectBuffer)),
    smallBuffer(g_detectSmallBuffer, sizeof(g_detectSmallBuffer)),
    unk90(nullptr),
    unk98(nullptr)
{
}
