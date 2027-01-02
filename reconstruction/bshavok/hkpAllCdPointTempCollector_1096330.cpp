// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged hkpAllCdBodyPairTempCollector_1096250.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1096330 hkpAllCdPointTempCollector::AddCdPoint
// Adapted bodies: none
// hit: GUESS(low)
#include "hkpAllCdPointTempCollector_1096330.h"

// Keeps every contact point, with the outermost bodies it belongs to.
void hkpAllCdPointTempCollector::AddCdPoint(const hkpCdPoint& a_point)
{
    hkpRootCdPoint& hit = ExpandConstructed(g_containerTempAllocator, hits);
    hit.contact = a_point.contact;
    hit.rootBodyA.rootCollidable = a_point.cdBodyA->GetRoot();
    hit.rootBodyA.shapeKey = a_point.cdBodyA->shapeKey;
    hit.rootBodyB.rootCollidable = a_point.cdBodyB->GetRoot();
    hit.rootBodyB.shapeKey = a_point.cdBodyB->shapeKey;
}
