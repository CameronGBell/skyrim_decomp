// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb62b00 hkpSimpleShapePhantom::CalcContentStatistics
// CI hash: 0xb62b00 ?CalcContentStatistics@hkpSimpleShapePhantom@@QEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkpSimpleShapePhantom_b62b00.h"

// Reports the base part and the list of overlaps.
void hkpSimpleShapePhantom::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    hkpPhantom::CalcContentStatistics(a_collector, &g_phantomClass);
    AddArray(a_collector, 3, g_overlapName, collisionDetails);
}
