// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function11647c0, a_sides, a_point, a_triangle: GUESS(low)
// hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
// RotationMath, Transpose: from bshavok/RotationMath.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/RotationMath.h"
#include "bshavok/hkpCdBody_b3fce0.h"

// Tells on which side of the edges of a triangle a point lies.
std::int32_t Function11647c0(hkVector4& a_sides, const hkVector4& a_point, const hkVector4* a_triangle);  // compared: 0x11647c0
