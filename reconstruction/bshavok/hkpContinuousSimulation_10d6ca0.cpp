// Source exposure: mixed (the pinned image listing and its run-time type information; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10d6ca0 hkpContinuousSimulation::CalcContentStatistics
// CI hash: 0x10d6ca0 ?CalcContentStatistics@hkpContinuousSimulation@@QEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkpContinuousSimulation_10d6ca0.h"

// Reports the events, the manager and the set of bodies, and then the parts that every simulation has.
void hkpContinuousSimulation::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    AddArray(a_collector, g_impactEventsName, toiEvents);
    a_collector->AddReferencedObject(g_impactResourcesName, toiResourceManager, 0);
    const std::int32_t size = entitiesNeedingPsiCollisionDetection.GetMemSize();
    const std::int32_t allocated = GetAllocatedSize(entitiesNeedingPsiCollisionDetection.elements, size);
    a_collector->AddChunk(1, g_waitingEntitiesName, entitiesNeedingPsiCollisionDetection.elements, size, allocated);
    hkReferencedObject::CalcContentStatistics(a_collector, &g_hkpSimulationClass);
}
