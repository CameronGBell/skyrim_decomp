// Source exposure: mixed (the pinned image listing; through hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnpackRotation32, a_packed, a_rotation, kPi, index, magnitude, w, row, width, polarAngle, azimuth, radius, sine: GUESS(low); the packed fields describe a rotation
// hkVector4, quad: declared and labelled in bshavok/hkVector4.h
#pragma once

#include <cstdint>
#include "bshavok/hkVector4.h"

void UnpackRotation32(const std::uint32_t& a_packed, hkVector4& a_rotation);
