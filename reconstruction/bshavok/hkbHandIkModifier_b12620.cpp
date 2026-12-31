// Source exposure: mixed (the pinned image listing and its run-time type information; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb12620 hkbHandIkModifier::CalcContentStatistics
// CI hash: 0xb12620 ?CalcContentStatistics@hkbHandIkModifier@@QEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkbHandIkModifier_b12620.h"

// Reports the working data of the hands, which the description of the class leaves out.
void hkbHandIkModifier::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    Functionaa89f0(this, &g_hkbHandIkModifierClass, a_collector);
    AddArray(a_collector, g_handsDataName, internalHandsData);
    for (std::int32_t i = 0; i < internalHandsData._size; i++) {
        a_collector->AddClassObject(g_handDataName, &internalHandsData._data[i], sizeof(InternalHandData), 0);
    }
    hkReferencedObject::CalcContentStatistics(a_collector, &g_hkbModifierClass);
}
