// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc29a0 hkpGskBaseAgent::CollectPoint
// Adapted bodies: none.
#include "hkpGskBaseAgent_cc29a0.h"

// Report a contact point for the two shapes when the query succeeds.
void hkpGskBaseAgent::CollectPoint(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInput& a_input, hkpCdPointCollector& a_collector)
{
    hkTimerCommandAdd(g_timer1a199c8);
    hkTransform relative;
    relative.setMulInverseMul(*a_bodyA.motion, *a_bodyB.motion);
    ContactQuery_cc29a0 query;
    query.shapeA = a_bodyA.shape;
    query.shapeB = a_bodyB.shape;
    query.relative = &relative;
    query.world = a_bodyA.motion;
    query.tolerance = a_input.tolerance;
    hkVector4 normal;
    hkVector4 position;
    if (Query_c977d0(query, unk18, normal, position) == 0) {
        hkpCdPoint point;
        point.contact.position = position;
        point.contact.separatingNormal = normal;
        point.cdBodyA = &a_bodyA;
        point.cdBodyB = &a_bodyB;
        point.unweldedNormal = normal;
        a_collector.addCdPoint(point);
    }
    hkTimerCommandAdd(g_timerEnd);
}
