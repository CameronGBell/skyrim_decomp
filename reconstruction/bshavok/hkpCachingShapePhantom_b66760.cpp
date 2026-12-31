// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb66760 hkpCachingShapePhantom::CalcContentStatistics
// CI hash: 0xb66760 ?CalcContentStatistics@hkpCachingShapePhantom@@QEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkpCachingShapePhantom_b66760.h"

// Reports the list of agents and then every agent.
void hkpCachingShapePhantom::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    hkpPhantom::CalcContentStatistics(a_collector, &g_hkpShapePhantomClass);
    AddArray(a_collector, g_agentPointersName, details);
    a_collector->BeginObject(g_agentsName);
    for (std::int32_t i = 0; i < details._size; i++) {
        a_collector->AddReferencedObject(nullptr, details._data[i].agent, 0);
    }
    a_collector->EndObject();
}
