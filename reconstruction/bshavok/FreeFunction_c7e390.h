// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, sibling symbol map and CrashLogger PDB names through hkpBvTreeAgent_c7c550.h).
// Code origin: original reconstruction from the pinned image listing.
// Functionc7e390: GUESS(low); as declared and labelled in hkpBvTreeAgent_c7c550.h
// hkTransform, rotation, SetMulInverseMul: labelled in hkpTransformAgent_c8a1e0.h
// hkpCdBody, hkpLinearCastCollisionInput, tolerance, path, motion, shape, hkAabb, min, max: CRASHLOGGER_PDB(59818@2026.10.24)
// GetAabbImpl, a_bodyA, a_bodyB, a_input, a_aabb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RotationMath, RotateInverse: declared and labelled in RotationMath.h
// relative, axes, delta, zero, lower, upper, ShiftCorner, a_corner, a_delta: GUESS(low)
#pragma once

#include "hkpBvTreeAgent_c7c550.h"
#include "RotationMath.h"

// Move one corner by the part of the path that extends its side of the box.
inline void ShiftCorner(__m128& a_corner, const __m128& a_delta)
{
    a_corner = _mm_add_ps(a_corner, a_delta);  // Move each coordinate by its own offset.
}

void Functionc7e390(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkAabb& a_aabb);
