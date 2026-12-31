// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// ChildState, isActive, isBeginning, UpdateChildStates, UpdateSortedOrder, GetChildWeight, unk10, indexOfSyncMaster, flags, unk5C, children, childStates, unk80, numActive: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBlenderGenerator (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Whether a child runs, and whether it has just begun to.
struct ChildState
{
    hkBool isActive;     // 0
    hkBool isBeginning;  // 1
};

class hkbBlenderGenerator : public hkReferencedObject
{
public:
    bool  UpdateChildStates();
    void  UpdateSortedOrder();                          // callee at 0xb028e0
    float GetChildWeight(std::int32_t a_index) const;  // callee at 0xb236f0

    std::uint8_t        unk10[0x48];        // 10
    std::int16_t        indexOfSyncMaster;  // 58
    std::uint16_t       flags;              // 5A
    std::uint8_t        unk5C[0x4];         // 5C
    hkArray<void*>      children;           // 60
    hkArray<ChildState> childStates;        // 70
    std::uint8_t        unk80[0x14];        // 80
    std::int32_t        numActive;          // 94
};
