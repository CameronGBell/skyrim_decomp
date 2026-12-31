// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FixedString_ec9840, g_tokens_331b418, AppendToken_ec9840, Functionec9840: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_ce0a20.h"

struct FixedString_ec9840 {
    explicit FixedString_ec9840(const char* a_text);

    const char* data;
};
static_assert(sizeof(FixedString_ec9840) == 0x08, "FixedString_ec9840 size");

extern BSTArray<FixedString_ec9840, BSTArrayHeapAllocator> g_tokens_331b418;

inline void AppendToken_ec9840(const char* a_text)
{
    const std::uint32_t index = g_tokens_331b418.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&g_tokens_331b418),
        g_tokens_331b418.QAllocSize(),
        sizeof(FixedString_ec9840));
    if (index != BSTArrayBase::kNoIndex) {
        new (&g_tokens_331b418[index]) FixedString_ec9840(a_text);
    }
}

void Functionec9840(const char* a_input);  // compared: 0xec9840
