// Source exposure: mixed (the pinned image listing and its reflection data; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations).
// Code origin: member names from the reflection data as in the merged views, the body follows the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBlenderGenerator, computeEndInterval, childWeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LessThan: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// referencePoseWeightThreshold, blendParameter, minCyclicBlendParameter, maxCyclicBlendParameter, indexOfSyncMasterChild, flags, subtractLastChild, children, childrenInternalStates, sortedChildren, endIntervalWeight, numActiveChildren, beginIntervalIndex, endIntervalIndex, initSync, doSubtractiveBlend: OBSERVED; the member names in the image's reflection data
// FLAG_IS_PARAMETRIC_BLEND_CYCLIC: OBSERVED; the name in the image's reflection data
// BlenderFlags: GUESS(low); name chosen here
// hkbBlenderGeneratorChild: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// generator, boneWeights, weight, worldFromModelWeight: GUESS(low); as in bshavok/hkbBlenderGeneratorChild_b01230.h
// ChildInternalState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// isActive, syncNextFrame: GUESS(low); as in bshavok/hkbBlenderGenerator_b02f20.h
// sortByWeight, a_indices, a_size, a_less, a_index: GUESS(low); names chosen here
// hkbBindable, hkbGenerator, hkArray, hkBool, _data: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A partial view of one child of a blender generator.
class hkbBlenderGeneratorChild : public hkbBindable
{
public:
    void* generator;             // 30
    void* boneWeights;           // 38
    float weight;                // 40
    float worldFromModelWeight;  // 44
};
static_assert(offsetof(hkbBlenderGeneratorChild, weight) == 0x40, "weight offset");

// Blends the poses of its children.
class hkbBlenderGenerator : public hkbGenerator
{
public:
    // What the generator keeps about one child while it runs.
    struct ChildInternalState
    {
        hkBool isActive;       // 0
        hkBool syncNextFrame;  // 1
    };

    // Bits of flags; the name is the one in the image's reflection data.
    enum BlenderFlags : std::int16_t
    {
        FLAG_IS_PARAMETRIC_BLEND_CYCLIC = 0x20  // the blend parameter wraps between the two cyclic bounds
    };

    // What sortByWeight gets to order the child numbers with: the children whose weights they stand for. The comparison itself
    // is in the sort, which is not part of this unit, so only the data is declared.
    struct LessThan
    {
        hkbBlenderGeneratorChild** children;  // 00
    };

    void computeEndInterval();

    // The weight of the child that has this place in the sorted order.
    float childWeight(std::int32_t a_index) const { return children._data[sortedChildren._data[a_index]]->weight; }

    float                              referencePoseWeightThreshold;  // 48
    float                              blendParameter;                // 4C
    float                              minCyclicBlendParameter;       // 50
    float                              maxCyclicBlendParameter;       // 54
    std::int16_t                       indexOfSyncMasterChild;        // 58
    std::int16_t                       flags;                         // 5A
    hkBool                             subtractLastChild;             // 5C
    hkArray<hkbBlenderGeneratorChild*> children;                      // 60
    hkArray<ChildInternalState>        childrenInternalStates;        // 70
    hkArray<std::int16_t>              sortedChildren;                // 80
    float                              endIntervalWeight;             // 90
    std::int32_t                       numActiveChildren;             // 94
    std::int16_t                       beginIntervalIndex;            // 98
    std::int16_t                       endIntervalIndex;              // 9A
    hkBool                             initSync;                      // 9C
    hkBool                             doSubtractiveBlend;            // 9D
};
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator size");

// Sorts the child numbers with the given order.
void sortByWeight(std::int16_t* a_indices, std::int32_t a_size, hkbBlenderGenerator::LessThan a_less);  // external: 0xb02d20
