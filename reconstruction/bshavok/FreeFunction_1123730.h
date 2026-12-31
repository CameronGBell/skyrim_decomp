// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// hkVector4, Atan2Approx_aabb90: declared and labelled in the included headers
// ProjectDirection, a_direction, a_square, kInvPi, angle, z, x, y, radius: GUESS(low)
#pragma once

#include "FreeFunction_aabb90.h"
#include "hkVector4.h"

void ProjectDirection(const hkVector4& a_direction, hkVector4& a_square);
