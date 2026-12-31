// Source exposure: mixed (the pinned image listing; the merged units gamebryo/nianimation/NiBSplineData_f77110 and unmapped/support/Unpacker_156b200, whose bodies and names come from a sibling decompilation).
// Code origin: adapted: the walk over the control points follows the merged NiBSplineData_f77110::EvaluateCubic and Unpacker_156b200::Expand is the merged body; the rest is drafted from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf77460 NiBSplineData_f77110::EvaluateCompactCubic
// CI hash: 0xf77460 ?EvaluateCompactCubic@NiBSplineData_f77110@@QEAAXMPEAMIPEAVNiBSplineBasisData_f77110@@IMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_5_o2.cpp:518 (of the merged EvaluateCubic; not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_2_o2.cpp:12 (of the merged Unpacker_156b200::Expand; not opened)
// Adapted bodies: NiBSplineData_f77110::EvaluateCubic, as merged; Unpacker_156b200::Expand, as merged, in the .h.
#include "NiBSplineData_f77110_f77460.h"

// Computes the values of a curve of degree three at a time from control points that are stored as 16-bit numbers: the
// four points around the time are turned into floats first, then each is added with its weight.
void NiBSplineData_f77110::EvaluateCompactCubic(float t, float* out, std::uint32_t dimension, NiBSplineBasisData_f77110* basisData,
    std::uint32_t handle, float offset, float halfRange)
{
    int minIndex;
    int maxIndex;
    CubicSplineBasis_f77110* basis = GetCubicBasis(basisData);
    basis->ComputeBasisWeights(t, minIndex, maxIndex);

    float buffer[16];
    Unpacker_156b200::Expand(compactControlPoints + handle + minIndex * dimension, 4 * dimension, offset, halfRange, buffer, 4 * dimension);

    std::uint32_t index = 0;
    float weight = basis->values[0];
    for (std::uint32_t i = 0; i < dimension; ++i) {
        out[i] = weight * buffer[index++];
    }

    for (int k = minIndex + 1, j = 1; k <= maxIndex; ++k, ++j) {
        weight = basis->values[j];
        for (std::uint32_t i = 0; i < dimension; ++i) {
            out[i] += weight * buffer[index++];
        }
    }
}
