// Source exposure: mixed (the pinned image listing; the function and parameter names through the merged FreeFunction_efd8e0.h, whose exposure is mixed).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyFloats_10193c0, a_target, a_targetStride, a_source, a_sourceStride, a_count, a_indices: GUESS(low); as in the merged FreeFunction_efd8e0.h
#pragma once

#include <cstdint>

// Copies one float of each source element into one float of each target element; the strides are in bytes and count in whole floats.
// With a_indices, each target takes the source element that the next index names.
// The merged Owner1018b60_1018b60.h and Owner1018c80_1018c80.h declare it with the source first; the code here writes through the first parameter.
void CopyFloats_10193c0(float* a_target, std::uint32_t a_targetStride, const float* a_source, std::uint32_t a_sourceStride, std::uint32_t a_count, const std::uint16_t* a_indices);  // compared: 0x10193c0
