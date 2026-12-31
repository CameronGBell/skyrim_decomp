// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb6f7a0 hkpPhantom::CalcContentStatistics
// CI hash: 0xb6f7a0 ?CalcContentStatistics@hkpPhantom@@QEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkpPhantom_b6f7a0.h"

// Reports the two lists of listeners after the part of the base class.
void hkpPhantom::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    hkpWorldObject::CalcContentStatistics(a_collector, &g_hkpWorldObjectClass);
    AddArray(a_collector, g_overlapListenersName, overlapListeners);
    AddArray(a_collector, g_phantomListenersName, phantomListeners);
}
