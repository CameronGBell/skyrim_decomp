// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array is included from bscore/PairArray_58eb10.h
// SPDX-License-Identifier: CC0-1.0
// Entry544640, Part544820, Part5445c0, Part544a10, Part5446e0, unk00, first, second, third, fourth: GUESS(low)
// PairArray, PairArrayAllocator, PairArrayCount: from the included header
#pragma once

#include <cstdint>

#include "../../bscore/PairArray_58eb10.h"

// The parts of an element. Only their sizes and destructors are known.
struct Part544820
{
    ~Part544820();  // callee at 0x544820

    std::uint64_t unk00[3];  // 00
};

struct Part5445c0
{
    ~Part5445c0();  // callee at 0x5445c0

    std::uint64_t unk00[3];  // 00
};

struct Part544a10
{
    ~Part544a10();  // callee at 0x544a10

    std::uint64_t unk00[8];  // 00
};

struct Part5446e0
{
    ~Part5446e0();  // callee at 0x5446e0

    std::uint64_t unk00[3];  // 00
};

// An element of the array.
struct Entry544640
{
    Part544820 first;   // 00
    Part5445c0 second;  // 18
    Part544a10 third;   // 30
    Part5446e0 fourth;  // 70
};
static_assert(sizeof(Entry544640) == 0x88, "Entry544640 size");
