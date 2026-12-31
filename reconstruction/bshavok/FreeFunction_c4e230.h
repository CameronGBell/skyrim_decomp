// Source exposure: mixed (the pinned image listing; the included header bshavok/hkVector4.h, which draws on CommonLibSSE-NG declarations, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EvaluateSplinec4e230, a_position, a_degree, a_knots, a_points, a_result, basis, left, right, saved, term, sum, i, j, r: GUESS(low); named for what the body does
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstdint>

#include "hkVector4.h"

// guess: computes a point of a spline of a degree up to three from the knots and the control points around a position.
void EvaluateSplinec4e230(float a_position, std::int32_t a_degree, const float* a_knots, const hkVector4* a_points, hkVector4* a_result);  // compared: 0xc4e230
