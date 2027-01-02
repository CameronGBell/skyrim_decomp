// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing; the pair and the class follow the merged bshavok/Sweep3Axisc10610.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sweep3Axisc102c0: GUESS(low) STANDIN; the class with a function that the merged views lack; CrashLogger lists the function under hkp3AxisSweep without a real name
// hkpBroadPhaseHandlePair: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named there, its members are declared here as in the merged bshavok/Sweep3Axisc10610.h
// hkpBroadPhaseHandlePair::a, hkpBroadPhaseHandlePair::b: GUESS(low); as in the merged bshavok/Sweep3Axisc10610.h
// MarkerMode, kAddToMarkers, kIgnoreMarkers, kRemoveFromMarkers, CompareBoxLists, ReserveOneMore: GUESS(low)
// a_nodesA, a_numA, a_nodesB, a_numB, a_mode, a_pairsOut, a_allocator, a_array, a_elementSize: GUESS(low)
// hkp3AxisSweep, hkpBpNode, hkpBpMarker, hkpBroadPhaseHandle, hkArray, hkContainerHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkpBroadPhase_c0f160.h"

void ReserveOneMore(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_elementSize);  // callee at 0xaa3780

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

class Sweep3Axisc102c0 : public hkp3AxisSweep
{
public:
    // What to do with a box that overlaps a marker.
    enum MarkerMode : std::int32_t
    {
        kAddToMarkers = 0,
        kIgnoreMarkers = 1,
        kRemoveFromMarkers = 2
    };

    // Lists the pairs of overlapping boxes with one box from each list.
    void CompareBoxLists(const hkpBpNode* a_nodesA, std::int32_t a_numA, const hkpBpNode* a_nodesB, std::int32_t a_numB, MarkerMode a_mode, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const;  // compared: 0xc102c0
};
