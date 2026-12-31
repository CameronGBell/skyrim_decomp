// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d8460 BSPathingSolution::ComputeDistanceBetweenParameters
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_d_o2.cpp:58
// Adapted bodies: ComputeDistanceBetweenParameters and SetSegment, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0; GetNode and GetSize as named in the header
// BSPathingSolution::ComputeDistanceBetweenParameters, afStartParameter, afGoalParameter: labelled in the header
// result, first, last, spline: GUESS(low); after result, first, last and curve of the sibling
// i, kSampleSteps, kMinimumLength: GUESS(low); names chosen here
#include "BSPathingSolution_11d8460.h"

// The length of the path between two parameters; a parameter is a node number plus the part of the way to the next node.
float BSPathingSolution::ComputeDistanceBetweenParameters(float afStartParameter, float afGoalParameter) const
{
    // Parameters that are closer together than this cover no length.
    constexpr float        kMinimumLength = 0.0001f;
    // How many straight steps measure one stretch.
    constexpr unsigned int kSampleSteps = 2;

    float result;
    if (GetSize() != 0 && afGoalParameter - afStartParameter > kMinimumLength) {
        unsigned int first = static_cast<unsigned int>(afStartParameter);
        unsigned int last = static_cast<unsigned int>(afGoalParameter - kMinimumLength);
        if (first == last) {
            BSPathingSpline spline;
            SetSegment(spline, *this, first);
            result = spline.ApproxLength(afStartParameter - first, afGoalParameter - first, kSampleSteps);
        } else {
            BSPathingSpline spline;
            SetSegment(spline, *this, first);
            result = spline.ApproxLength(afStartParameter - first, 1.0f, kSampleSteps);
            SetSegment(spline, *this, last);
            result += spline.ApproxLength(0.0f, afGoalParameter - last, kSampleSteps);
            for (unsigned int i = first + 1; i < last; ++i) {
                SetSegment(spline, *this, i);
                result += spline.ApproxLength(0.0f, 1.0f, kSampleSteps);
            }
        }
    } else {
        result = 0.0f;
    }
    return result;
}
