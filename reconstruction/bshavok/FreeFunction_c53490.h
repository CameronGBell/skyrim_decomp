// Source exposure: mixed (the pinned image listing; the published draft of this function; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: the declaration is original; the function in the .cpp is adapted from a published draft, as said there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnpackRotation24, a_packed, a_rotation: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

// Unpacks a three-byte 7-bit-per-lane compressed unit quaternion.
void UnpackRotation24(const std::uint8_t* a_packed, hkVector4& a_rotation);  // compared: 0xc53490
