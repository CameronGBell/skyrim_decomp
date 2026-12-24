// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the four appends are BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h (adapted there from the sibling) written out without its room test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a5390 Obj7a5390::Function7a5390
// CI hash: 0x7a5390 ?Function7a5390@Obj7a5390@@QEAAXAEAUOut7a5390@@AEAUFlags7a5390@@@Z
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h, written out four times without its room test.
#include "Obj7a5390_7a5390.h"

// Whether any bit of a_mask is set in a_flags.
inline bool AnyFlag7a5390(std::uint32_t a_flags, std::uint32_t a_mask)
{
    return (a_flags & a_mask) != 0;
}

// Unless the done flag is set, appends one mode number for each mode flag that is set, then sets
// the done flag. It does not test whether the list had room.
// BUG: original writes through the index even when the growth step returns 0xFFFFFFFF.
void Obj7a5390::Function7a5390(Out7a5390& a_out, Flags7a5390& a_state)
{
    constexpr std::uint8_t kModeZeroFlag = 0x01;
    constexpr std::uint8_t kModeOneFlag = 0x02;
    constexpr std::uint8_t kModeTwoFlag = 0x04;
    constexpr std::uint8_t kModeThreeFlag = 0x08;
    constexpr std::uint8_t kDoneFlag = 0x10;

    constexpr std::uint32_t kModeZero = 0;
    constexpr std::uint32_t kModeOne = 1;
    constexpr std::uint32_t kModeTwo = 2;
    constexpr std::uint32_t kModeThree = 3;

    if (AnyFlag7a5390(a_state.flags, kDoneFlag)) {
        return;
    }
    if (AnyFlag7a5390(a_state.flags, kModeOneFlag)) {
        Modes7a5390&        modes = a_out.modes;
        const std::uint32_t index = modes.AddUninitialized(
            BSTArrayAllocatorFunctor<SmallArrayStorage5e9f70<4 * sizeof(std::uint32_t)>>(&modes), modes.QAllocSize(), sizeof(std::uint32_t));
        static_cast<std::uint32_t*>(modes.QBuffer())[index] = kModeOne;
    }
    if (AnyFlag7a5390(a_state.flags, kModeThreeFlag)) {
        Modes7a5390&        modes = a_out.modes;
        const std::uint32_t index = modes.AddUninitialized(
            BSTArrayAllocatorFunctor<SmallArrayStorage5e9f70<4 * sizeof(std::uint32_t)>>(&modes), modes.QAllocSize(), sizeof(std::uint32_t));
        static_cast<std::uint32_t*>(modes.QBuffer())[index] = kModeThree;
    }
    if (AnyFlag7a5390(a_state.flags, kModeZeroFlag)) {
        Modes7a5390&        modes = a_out.modes;
        const std::uint32_t index = modes.AddUninitialized(
            BSTArrayAllocatorFunctor<SmallArrayStorage5e9f70<4 * sizeof(std::uint32_t)>>(&modes), modes.QAllocSize(), sizeof(std::uint32_t));
        static_cast<std::uint32_t*>(modes.QBuffer())[index] = kModeZero;
    }
    if (AnyFlag7a5390(a_state.flags, kModeTwoFlag)) {
        Modes7a5390&        modes = a_out.modes;
        const std::uint32_t index = modes.AddUninitialized(
            BSTArrayAllocatorFunctor<SmallArrayStorage5e9f70<4 * sizeof(std::uint32_t)>>(&modes), modes.QAllocSize(), sizeof(std::uint32_t));
        static_cast<std::uint32_t*>(modes.QBuffer())[index] = kModeTwo;
    }
    a_state.flags |= kDoneFlag;
}
