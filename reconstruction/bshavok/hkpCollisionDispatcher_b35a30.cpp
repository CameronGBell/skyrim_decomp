// Source exposure: mixed (the pinned image listing and its run-time type information; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb35a30 hkpCollisionDispatcher::CalcContentStatistics
// CI hash: 0xb35a30 ?CalcContentStatistics@hkpCollisionDispatcher@@QEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkpCollisionDispatcher_b35a30.h"

// Reports the storage of the list and the factories.
void hkpCollisionDispatcher::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    AddArray(a_collector, g_shapeInheritanceName, shapeInheritance);
    for (std::int32_t i = 0; i < 8; i++) {
        for (std::int32_t j = 0; j < 8; j++) {
            a_collector->AddReferencedObject(g_contactFactoryName, contactMgrFactory[i][j], 0);
        }
    }
}
