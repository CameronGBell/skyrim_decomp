// Source exposure: mixed (the existing culling reconstructions and CrashLogger PDB names).
// Code origin: the plane and point from BSCullingProcess_f049c0.h and the shared expression in the five culling tests.
// SPDX-License-Identifier: CC0-1.0
// NiPlane, normal, constant: CRASHLOGGER_PDB(59818@2026.10.24)
// SignedDistance: GUESS(low); as in BSCompoundFrustum_ff7df0.h for the same plane equation
#pragma once

#include "NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiPlane
{
    // Evaluates the plane equation, which gives signed distance for a unit normal.
    float SignedDistance(const NiPoint3& point) const
    {
        return normal.x * point.x + normal.y * point.y + normal.z * point.z - constant;
    }

    NiPoint3 normal;  // 00
    float constant;   // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");
