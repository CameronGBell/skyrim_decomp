// Source exposure: mixed (the pinned image listing; the merged units gamebryo/nianimation/NiBSplineData_f77110 and unmapped/support/Unpacker_156b200, whose bodies and names come from a sibling decompilation).
// Code origin: adapted: the walk over the control points follows the merged NiBSplineData_f77110::EvaluateCubic and Unpacker_156b200::Expand is the merged body; the rest is drafted from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineData_f77110::EvaluateCompactCubic, offset, halfRange, buffer: GUESS(low); declared in gamebryo/nianimation/NiBSplineData_f77110.h
// Unpacker_156b200::Expand: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in unmapped/support/Unpacker_156b200.h with the same label
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_2_o2.cpp:12 (of the merged Unpacker_156b200::Expand; not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_5_o2.cpp:518 (of the merged EvaluateCubic; not opened)
// Adapted bodies: Unpacker_156b200::Expand as merged, here; NiBSplineData_f77110::EvaluateCubic as merged, in the .cpp.
#pragma once

#include "NiBSplineData_f77110.h"
#include "unmapped/support/Unpacker_156b200.h"

// Turns packed 16-bit values back into floats; only the target count bounds the walk.
// noinline: own body at 0x156b200 (compiled in unmapped/support/Unpacker_156b200.cpp); the image calls it here out of line.
__declspec(noinline) inline void Unpacker_156b200::Expand(const std::int16_t* a_source, std::uint32_t a_sourceCount, float a_offset, float a_halfRange, float* a_target, std::uint32_t a_targetCount)
{
    const float scale = a_halfRange * (1.0f / 32767.0f);
    for (std::uint32_t i = 0; i < a_targetCount; ++i) {
        a_target[i] = static_cast<float>(a_source[i]) * scale + a_offset;
    }
}
