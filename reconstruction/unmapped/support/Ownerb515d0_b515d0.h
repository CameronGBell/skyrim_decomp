// Source exposure: mixed (the pinned image listing; hkpWorldObject_b5dc00.h labelled there; CrashLogger PDB names; names from a sibling project).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb51560 (unmapped/support/Ownerb51560_b51560): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerb515d0, Baseb515d0, Arrayb515d0, arrayD0, arrayE0, unkF0, arrayF0: GUESS(low) STANDIN; original owner is unknown, only what the code uses is declared
// hkpWorldObject: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkpWorldObject_b5dc00.h, labelled there
// FinishingFlag: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); from bshavok/hkpWorldObject_b5dc00.h, labelled there
// capacityAndFlags, data, flag, size: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpWorldObject_b5dc00.h"

// Growable array header that starts empty.
class Arrayb515d0
{
public:
    // Starts with no elements.
    Arrayb515d0() : data(nullptr), size(0), capacityAndFlags(0x80000000) {}

    void* data;                       // 00
    std::int32_t size;                // 08
    std::uint32_t capacityAndFlags;   // 0C
};

// Intermediate base: the world object with its first two arrays.
class Baseb515d0 : public hkpWorldObject
{
public:
    // Builds the world object base, then starts the two arrays empty.
    explicit Baseb515d0(FinishingFlag flag) : hkpWorldObject(flag) {}

    Arrayb515d0 arrayD0;  // D0
    Arrayb515d0 arrayE0;  // E0
};

class Ownerb515d0 : public Baseb515d0
{
public:
    // Builds the intermediate base, then starts the last array empty.
    explicit Ownerb515d0(FinishingFlag flag);

    std::uint64_t unkF0[22];  // F0
    Arrayb515d0 arrayF0;     // 1A0
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "base size");
static_assert(offsetof(Ownerb515d0, arrayF0) == 0x1a0, "last array offset");
