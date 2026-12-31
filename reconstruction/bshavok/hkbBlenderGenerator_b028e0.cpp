// Source exposure: mixed (the pinned image listing and its reflection data; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations).
// Code origin: member names from the reflection data as in the merged views, the body follows the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb028e0 hkbBlenderGenerator::computeEndInterval
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_d_f2.cpp:88
// numChildren, less, cyclic, low, high, value, end, first, last, beginWeight, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastPlace: GUESS(low); name chosen here
// Adapted bodies: computeEndInterval follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbBlenderGenerator_b028e0.h"

// Sorts the children by weight and finds the two that the blend parameter lies between.
// The CrashLogger PDB has only a name made from the address, sub_140A26940; this one is the sibling's. The merged
// hkbBlenderGenerator_b027f0.h calls the function UpdateSortedOrder.
void hkbBlenderGenerator::computeEndInterval()
{
    const std::int32_t numChildren = children._size;
    if (sortedChildren._size != numChildren) {
        sortedChildren.reserveExactly(numChildren);
        sortedChildren.setSize(numChildren);
        for (std::int16_t i = 0; i < numChildren; ++i) {
            sortedChildren._data[i] = i;
        }
    }
    const LessThan less = { children._data };
    sortByWeight(sortedChildren._data, numChildren, less);

    const std::int16_t cyclic = flags & FLAG_IS_PARAMETRIC_BLEND_CYCLIC;
    float low;
    float high;
    if (cyclic) {
        low = minCyclicBlendParameter;
        high = maxCyclicBlendParameter;
    } else {
        low = childWeight(0);
        high = childWeight(numChildren - 1);
    }

    float value;
    if (blendParameter > low) {
        if (blendParameter >= high) {
            value = cyclic ? low : high;
        } else {
            value = blendParameter;
        }
    } else {
        value = low;
    }

    std::int32_t end = 0;
    while (end < numChildren && value >= childWeight(end)) {
        ++end;
    }

    if (end == 0 && cyclic) {
        const float first = childWeight(0);
        const float last = childWeight(numChildren - 1);
        endIntervalWeight = 1.0f - (first - value) / ((maxCyclicBlendParameter - last) + (first - minCyclicBlendParameter));
    } else if (end >= numChildren) {
        if (cyclic) {
            const float last = childWeight(numChildren - 1);
            const float first = childWeight(0);
            endIntervalWeight = (value - last) / ((first - minCyclicBlendParameter) + (maxCyclicBlendParameter - last));
            end = 0;
        } else {
            // The last place, in the 16-bit type that sortedChildren numbers the children with. The sibling narrows it here too.
            const std::int16_t lastPlace = numChildren - 1;
            end = lastPlace;
            endIntervalWeight = 1.0f;
        }
    } else {
        const float beginWeight = childWeight(end - 1);
        endIntervalWeight = (value - beginWeight) / (childWeight(end) - beginWeight);
    }
    endIntervalIndex = sortedChildren._data[end];
    beginIntervalIndex = sortedChildren._data[end == 0 ? numChildren - 1 : end - 1];
}
