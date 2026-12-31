// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpWorld_10d4140.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10d4220 hkpContinuousSimulation::~hkpContinuousSimulation
// CI hash: 0x10d4220 ??1hkpContinuousSimulation@@UEAA@XZ
// Adapted bodies: none
#include "hkpContinuousSimulation_10d4220.h"

// Ends the manager and gives back the lists.
hkpContinuousSimulation::~hkpContinuousSimulation()
{
    delete toiResourceMgr;
    entitiesNeedingPsiCollisionDetection.ClearAndDeallocate(g_containerHeapAllocator);
}
