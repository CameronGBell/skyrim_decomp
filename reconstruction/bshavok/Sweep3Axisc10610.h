// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations, CrashLogger PDB names and sibling decompilation code, most of them through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sweep3Axisc10610: GUESS(low) STANDIN; the class with a function that the merged views lack; CrashLogger lists the function under hkp3AxisSweep without a real name
// hkpBroadPhaseHandlePair, hkpBroadPhaseHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named there
// hkpBroadPhaseHandlePair::a, hkpBroadPhaseHandlePair::b: GUESS(low); as in the merged bshavok/hkpEntityEntityBroadPhaseListener_b7b480.h
// AddOverlaps, OverlapArrayc10610, ConstructElements, ExpandOne, a_elements, a_count, a_nodes, a_numNodes, a_pairsOut: GUESS(low)
// hkp3AxisSweep, hkpBpNode: from bshavok/hkpBpAxis_c11fc0.h, whose hkArray is the one hkArrayUtil works on; hkArrayUtil, hkContainerHeapAllocator: from the headers of these names; labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkArray.h:122 declares such a construction helper (CC0-1.0; found in a review after drafting; that file was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:6156 declares such a construction helper (CC0-1.0; found in a review after drafting; that file was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <new>

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkpBpAxis_c11fc0.h"

class hkpBroadPhaseHandle;

// Two objects whose boxes overlap.
class hkpBroadPhaseHandlePair
{
public:
    // Leaves the pair unset.
    hkpBroadPhaseHandlePair() {}

    hkpBroadPhaseHandle* a;  // 00
    hkpBroadPhaseHandle* b;  // 08
};
static_assert(sizeof(hkpBroadPhaseHandlePair) == 0x10, "hkpBroadPhaseHandlePair size");

// A Havok array that constructs the elements it adds.
template <class T>
class OverlapArrayc10610 : public hkArray<T>
{
public:
    // Constructs a_count elements.
    // __forceinline: Havok declares the construction helpers of its arrays so; both siblings named above and the merged bshavok/HavokArrayCopy.h show it
    __forceinline static void ConstructElements(T* a_elements, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; i++) {
            new (a_elements + i) T;
        }
    }

    // Adds an element, which the caller fills in, and returns it.
    T& ExpandOne()
    {
        if (this->_size == (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(T));
        }
        // NOTE: original has this general step for every element type; for one whose constructor is empty, such as the pair, it does nothing
        ConstructElements(this->_data + this->_size, 1);
        return this->_data[this->_size++];
    }
};

class Sweep3Axisc10610 : public hkp3AxisSweep
{
public:
    void AddOverlaps(const hkpBpNode* a_nodes, std::int32_t a_numNodes, OverlapArrayc10610<hkpBroadPhaseHandlePair>& a_pairsOut) const;  // compared: 0xc10610
};
