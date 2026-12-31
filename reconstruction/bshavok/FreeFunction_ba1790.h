// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkArrayOps.h and hkVector4_1081450.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSurfaceConstraintInfo, plane, velocity, staticFriction, extraUpStaticFriction, extraDownStaticFriction, dynamicFriction, priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddUprightSurface, a_limit, a_up, a_index, a_surfaces: GUESS(low)
// hkArrayOps, ReserveOne: from bshavok/hkArrayOps.h, labelled there
// hkVector4, quad: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include <cstdint>

#include "hkArrayOps.h"
#include "hkVector4_1081450.h"

// A surface that a character touches.
struct hkpSurfaceConstraintInfo
{
    hkVector4    plane;                    // 00
    hkVector4    velocity;                 // 10
    float        staticFriction;           // 20
    float        extraUpStaticFriction;    // 24
    float        extraDownStaticFriction;  // 28
    float        dynamicFriction;          // 2C
    std::int32_t priority;                 // 30, padding behind it up to 40
};
static_assert(sizeof(hkpSurfaceConstraintInfo) == 0x40, "hkpSurfaceConstraintInfo size");

bool AddUprightSurface(float a_limit, const hkVector4& a_up, std::int32_t a_index, hkArray<hkpSurfaceConstraintInfo>& a_surfaces);
