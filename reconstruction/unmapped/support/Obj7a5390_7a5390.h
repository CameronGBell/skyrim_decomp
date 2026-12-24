// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the four appends are BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h (adapted there from the sibling) written out without its room test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj7a5390, Function7a5390, Modes7a5390, Flags7a5390, Out7a5390, unk00, modes, flags, a_out, a_state, index, AnyFlag7a5390, a_flags, a_mask, kModeOneFlag, kModeThreeFlag, kModeZeroFlag, kModeTwoFlag, kDoneFlag, kModeOne, kModeThree, kModeZero, kModeTwo: GUESS(low) STANDIN
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"
#include "SmallArrayStorage5e9f70.h"

// A small array of mode numbers with inline room for four.
typedef BSTArray<std::uint32_t, SmallArrayStorage5e9f70<4 * sizeof(std::uint32_t)>> Modes7a5390;

// Which modes are wanted, and whether they have been added already.
struct Flags7a5390
{
    std::uint8_t unk00[0xC];  // 00
    std::uint8_t flags;       // 0C
};

// Holds the list the modes go to.
struct Out7a5390
{
    std::uint8_t unk00[0x8];  // 00
    Modes7a5390  modes;       // 08
};

// The owner is not known; the function does not use it.
class Obj7a5390
{
public:
    void Function7a5390(Out7a5390& a_out, Flags7a5390& a_state);  // compared: 0x7a5390
};
