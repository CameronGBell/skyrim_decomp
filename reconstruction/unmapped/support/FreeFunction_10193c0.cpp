// Source exposure: mixed (the pinned image listing; the function and parameter names through the merged FreeFunction_efd8e0.h, whose exposure is mixed).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10193c0 CopyFloats_10193c0
// Adapted bodies: none
// sourceStep, targetStep, i, index: GUESS(low)
#include "FreeFunction_10193c0.h"

// Copies a_count floats, one from each chosen source element.
void CopyFloats_10193c0(float* a_target, std::uint32_t a_targetStride, const float* a_source, std::uint32_t a_sourceStride, std::uint32_t a_count, const std::uint16_t* a_indices)
{
    const std::uint32_t sourceStep = a_sourceStride / sizeof(float);
    const std::uint32_t targetStep = a_targetStride / sizeof(float);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const std::uint32_t index = a_indices ? a_indices[i] : i;
        *a_target = a_source[index * sourceStep];
        a_target += targetStep;
    }
}
