// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB class name and layout, executable RTTI and community declarations through hkpPhantom_b6f7a0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4ef40 hkpAabbPhantom_b4ef40::CalcContentStatistics
// Adapted bodies: none.
#include "hkpAabbPhantom_b4ef40.h"

// Report the overlap list, then the storage inherited from the phantom.
void hkpAabbPhantom_b4ef40::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    AddArray(a_collector, g_overlapsName_19ebd90, overlappingCollidables);
    hkpPhantom::CalcContentStatistics(a_collector, &g_phantomClass_3264d80);
}
