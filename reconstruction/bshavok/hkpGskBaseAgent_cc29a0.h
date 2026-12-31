// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGskBaseAgent, hkpCdBody, hkpGskCache, CollectPoint: declared and labelled in hkpGskBaseAgent_cc2ef0.h
// CollisionInput, hkpCdPoint, hkpCdPointCollector: declared and labelled in CollisionInput.h and hkpCdPoint.h
// ContactQuery_cc29a0, relative, world, shapeA, shapeB, tolerance, Query_c977d0, query, position, normal, point, g_timer1a199c8: GUESS(low)
#pragma once

#include "hkpGskBaseAgent_cc2ef0.h"
#include "hkpCdPoint.h"
#include "CollisionInput.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timer1a199c8[];

struct ContactQuery_cc29a0
{
    const hkTransform* relative;
    const hkTransform* world;
    const hkpShape* shapeA;
    const hkpShape* shapeB;
    float tolerance;
};

int Query_c977d0(const ContactQuery_cc29a0&, hkpGskCache&, hkVector4&, hkVector4&);
