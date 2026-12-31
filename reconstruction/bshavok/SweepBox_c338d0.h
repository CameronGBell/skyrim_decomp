// Source exposure: mixed (the pinned image listing; sibling decompilation code; through bshavok/hkpBroadPhase_c0b130.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: the copy is adapted from a merged function of this project; the comparison is original, from the pinned image listing; the sort is a shared sibling template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SweepBox_c338d0::Copy from Functionc33b60 of unmapped/support/FreeFunction_c33b60.cpp (this project)
// SweepBox_c338d0, Copy, kNumBlocks, SweepOrder_c338d0, a_from, a_left, a_right: GUESS(low); the boxes are sorted by where they begin along one axis
// hkAabbUint32, min: from bshavok/hkpBroadPhase_c0b130.h, labelled there
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bshavok/hkDefaultMemoryTracker_abde70.h
#pragma once

#include <cstdint>

#include "bshavok/hkDefaultMemoryTracker_abde70.h"
#include "bshavok/hkpBroadPhase_c0b130.h"

// A box on the integer grid that is copied in blocks of four words. Functionc33b60 of unmapped/support/FreeFunction_c33b60.h is the
// same copy as a function of its own.
struct SweepBox_c338d0 : hkAabbUint32
{
    static constexpr std::int32_t kNumBlocks = 2;

    SweepBox_c338d0(const SweepBox_c338d0& a_from) { Copy(a_from); }
    SweepBox_c338d0& operator=(const SweepBox_c338d0& a_from)
    {
        Copy(a_from);
        return *this;
    }

    // Copies the box, each block read before it is written.
    void Copy(const SweepBox_c338d0& a_from)
    {
        const std::uint32_t* source = reinterpret_cast<const std::uint32_t*>(&a_from);
        std::uint32_t*       destination = reinterpret_cast<std::uint32_t*>(this);
        std::int32_t         remaining = kNumBlocks;
        do {
            const std::uint32_t first = source[0];
            const std::uint32_t second = source[1];
            const std::uint32_t third = source[2];
            const std::uint32_t fourth = source[3];
            destination[0] = first;
            destination[1] = second;
            destination[2] = third;
            destination[3] = fourth;
            source += 4;
            destination += 4;
            --remaining;
        } while (remaining > 0);
    }
};
static_assert(sizeof(SweepBox_c338d0) == 0x20, "SweepBox_c338d0 size");

// Orders boxes by their lower end on the first axis.
struct SweepOrder_c338d0
{
    bool operator()(const SweepBox_c338d0& a_left, const SweepBox_c338d0& a_right) const { return a_left.min[0] < a_right.min[0]; }
};
