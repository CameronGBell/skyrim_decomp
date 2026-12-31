// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkaSplineCompressedAnimation, data, Write16, hkArray, hkVector4, quad, WriteByte_c4eb50: declared and labelled through hkaSplineCompressedAnimation_c4ed60.h
// Align_c4ec80, WriteFloat_c4ebe0, Quantize8_c50200, Quantize16_c50220, WriteSplineComponents: GUESS(low)
// a_animation, a_mask, a_format, a_fixed, a_low, a_high, a_last, a_values, buffer, i, frame, kVariableMask, kVariableShift: GUESS(low)
#pragma once

#include "bshavok/hkaSplineCompressedAnimation_c4ed60.h"

// The shape writer declarations use a different array type with signed bytes.
void Align_c4ec80(int, hkArray<std::uint8_t>&);
void WriteFloat_c4ebe0(float, hkArray<std::uint8_t>&);
std::uint8_t Quantize8_c50200(float, float, float);
std::uint16_t Quantize16_c50220(float, float, float);

void WriteSplineComponents(hkaSplineCompressedAnimation& a_animation, std::uint8_t a_mask, int a_format, const hkVector4& a_fixed,
    const hkVector4& a_low, const hkVector4& a_high, int a_last, const hkArray<hkVector4>& a_values);
