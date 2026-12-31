// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, sibling symbol map and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xae95b0 hkbClipGenerator::CalcContentStatistics
// Adapted bodies: none.
#include "hkbClipGenerator_ae95b0.h"

// Include the echoes and the animation control in the clip's statistics.
void hkbClipGenerator::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    CalcStatisticsFromClass(this, &g_class325cf30, a_collector);
    a_collector->AddArray(g_name19e36c4, echos);
    for (int i = 0; i < echos._size; ++i) {
        AddClassObject(a_collector, g_name19e36cc, &echos._data[i], sizeof(Echo), 0);
    }
    a_collector->addChildObject(g_name19e36d8, control, nullptr);
    hkReferencedObject::CalcContentStatistics(a_collector, &g_referencedObjectClass);
}
