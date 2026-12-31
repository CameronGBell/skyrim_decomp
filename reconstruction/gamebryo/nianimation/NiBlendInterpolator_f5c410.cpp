// Source exposure: mixed (sibling code; declarations of NiBlendInterpolator_f5b9c0.h and NiBlendInterpolator_f5c410.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling bodies named below; offsets, virtual slots and callees from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_a_o2.cpp:79
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_a_o2.cpp:326
// 0xf5c410 NiBlendInterpolator::AddInterpInfo
// CI hash: 0xf5c410 ?AddInterpInfo@NiBlendInterpolator@@UEAAEPEAVNiInterpolator@@MCM@Z
// 0xf5c550 NiBlendInterpolator::RemoveInterpInfo
// CI hash: 0xf5c550 ?RemoveInterpInfo@NiBlendInterpolator@@UEAAXE@Z
// item, other, candidate, removedPriority: GUESS(low)
// NiBlendInterpolator, AddInterpInfo, RemoveInterpInfo, NiInterpolator, BlendSlot and their members, interpolator, weight, priority, easeSpinner, index, slotCapacity, interpArray, ReallocateArrays, nextHighPriority, highPriority, interpCount, singleIdx, singleInterpolator, singleTime, flags, kComputeNormalizedWeights, highSumOfWeights, nextHighSumOfWeights, highEaseSpinner: from gamebryo/nianimation/NiBlendInterpolator_f5b9c0.h, labelled there
// Adapted bodies: NiBlendInterpolator::AddInterpInfo (0x141c2a1c0) and NiBlendInterpolator::RemoveInterpInfo (0x141c2a300), from src/f4staging/f4blk_141c20000_a_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the two addresses are in the Fallout 4 build that project decompiles.
#include "NiBlendInterpolator_f5c410.h"

#include <cfloat>
#include <climits>

// Puts a source into the first free slot and returns the number of the slot; 0xFF when no room can be made.
std::uint8_t NiBlendInterpolator::AddInterpInfo(NiInterpolator* interpolator, float weight, std::int8_t priority, float easeSpinner)
{
    std::uint8_t index;
    for (index = 0; index < slotCapacity; index++) {
        if (!interpArray[index].source._ptr) {
            break;
        }
    }
    if (index == slotCapacity && !ReallocateArrays()) {
        return kInvalidIndex;
    }
    BlendSlot& item = interpArray[index];
    item.source = interpolator;
    item.slotWeight = weight;
    item.slotNormalized = 0.0f;
    item.slotPriority = priority;
    item.slotEase = easeSpinner;
    item.slotTime = -FLT_MAX;
    if (priority > nextHighPriority) {
        if (priority > highPriority) {
            nextHighPriority = highPriority;
            highPriority = priority;
        } else if (priority != highPriority) {
            nextHighPriority = priority;
        }
    }
    if (++interpCount == 1) {
        singleIdx = index;
        singleInterpolator = interpolator;
    } else {
        singleIdx = kInvalidIndex;
        singleInterpolator = nullptr;
        singleTime = -FLT_MAX;
    }
    flags |= kComputeNormalizedWeights;
    highSumOfWeights = -FLT_MAX;
    nextHighSumOfWeights = -FLT_MAX;
    highEaseSpinner = -FLT_MAX;
    return index;
}

// Empties one slot, finds the two highest priorities again and, when one source is left, makes it the single one.
void NiBlendInterpolator::RemoveInterpInfo(std::uint8_t index)
{
    BlendSlot& item = interpArray[index];
    std::int8_t removedPriority = item.slotPriority;
    item.source = nullptr;
    if (removedPriority == highPriority || removedPriority == nextHighPriority) {
        highPriority = nextHighPriority = SCHAR_MIN;
        for (std::uint8_t other = 0; other < slotCapacity; other++) {
            BlendSlot& candidate = interpArray[other];
            if (candidate.source._ptr) {
                if (candidate.slotPriority > nextHighPriority) {
                    if (candidate.slotPriority > highPriority) {
                        nextHighPriority = highPriority;
                        highPriority = candidate.slotPriority;
                    } else if (candidate.slotPriority < highPriority) {
                        nextHighPriority = candidate.slotPriority;
                    }
                }
            }
        }
    }
    if (--interpCount == 1) {
        // With two slots the one left is the slot that was not removed, so no search is needed.
        if (slotCapacity == 2) {
            if (index == 0) {
                singleIdx = 1;
            } else {
                singleIdx = 0;
            }
        } else {
            for (std::uint8_t other = 0; other < slotCapacity; other++) {
                if (interpArray[other].source._ptr) {
                    singleIdx = other;
                    break;
                }
            }
        }
        singleInterpolator = interpArray[singleIdx].source._ptr;
        singleTime = interpArray[singleIdx].slotTime;
    } else if (interpCount == 0) {
        highPriority = nextHighPriority = SCHAR_MIN;
        singleIdx = kInvalidIndex;
        singleInterpolator = nullptr;
        singleTime = -FLT_MAX;
    }
    flags |= kComputeNormalizedWeights;
    highSumOfWeights = -FLT_MAX;
    nextHighSumOfWeights = -FLT_MAX;
    highEaseSpinner = -FLT_MAX;
}
