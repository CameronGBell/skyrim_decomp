// Source exposure: mixed (the pinned image listing; sibling symbol map name; through hkpBroadPhase_c0cfe0.h, run-time type information, community declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkp3AxisSweep, ReQuerySingleObject, a_object, a_pairsOut: declared and labelled in hkpBroadPhase_c0cfe0.h
// hkpBroadPhaseHandlePair: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because hkpBroadPhase_c0cfe0.h only names it
// hkpBroadPhaseHandlePair::a, hkpBroadPhaseHandlePair::b: GUESS(low); as in the merged bshavok/hkpWorld_b5ded0.h
// hkArrayUtil, _reserveMore: SYMBOLS(tesv-2013-map) STANDIN; declared again because the merged bshavok/hkArrayUtil.h brings another hkArray than hkpBroadPhase_c0cfe0.h
// hkContainerTempAllocator, hkContainerTempAllocator::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/BSIStateManagerModifier_bb2b60.h
// s_alloc, getAllocator, hkTempBitArray, AppendPair, a_allocator, a_array, a_elementSize, a_numWords, a_pair, a_y, a_node, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkpBroadPhase_c0cfe0.h"

// Two objects whose boxes overlap.
class hkpBroadPhaseHandlePair
{
public:
    hkpBroadPhaseHandle* a;  // 00
    hkpBroadPhaseHandle* b;  // 08
};
static_assert(sizeof(hkpBroadPhaseHandlePair) == 0x10, "hkpBroadPhaseHandlePair size");

// Out-of-line growth of Havok arrays.
class hkArrayUtil
{
public:
    static void _reserveMore(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize);  // callee at 0xaa3780
};

// The allocator that temporary containers use.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};
