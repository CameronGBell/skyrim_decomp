// Source exposure: mixed (the public Fallout 4 sibling decompilation (two member names); guessed names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_b_f4.cpp:212 (member names only)
// TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cLoopMin, cLoopMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRandomLoopCount, kLoopForever, unk20, fewest, most: GUESS(low)
// Random_409b80: from skyrim_shared/forms/TESWindListener_409b80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWindListener_409b80.h"
#include "declarations/TESForm.h"

// The merged TESIdleForm_3b7e00.h has the members behind these two.
class TESIdleForm : public TESForm
{
public:
    // guess: a loop count that means no end.
    static constexpr std::uint8_t kLoopForever = 0xFF;

    std::uint8_t GetRandomLoopCount();  // compared: 0x3b77d0

    std::uint64_t unk20;     // 20
    std::uint8_t  cLoopMin;  // 28
    std::uint8_t  cLoopMax;  // 29
};
static_assert(offsetof(TESIdleForm, cLoopMin) == 0x28, "TESIdleForm::cLoopMin offset");
