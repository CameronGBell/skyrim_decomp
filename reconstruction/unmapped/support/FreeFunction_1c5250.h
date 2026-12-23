// Source exposure: mixed (community headers; sibling game-code names and body through the shared header bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original declarations for the compared function. The array append declarations are those of bscore/BSTArray_3aa130.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1c5250, a_array, a_value, index: GUESS(low)
// FindIndex, array, value, i, data, operator==, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString_eb1040.h"
#include "../../bscore/BSTArray_3aa130.h"

// Returns the index of the first element of the array equal to value, or all ones when there is none.
template <class T, class Array>
inline std::uint32_t FindIndex(const Array& array, const T& value)
{
    std::uint32_t index = ~0u;
    const std::uint32_t count = array.iSize;
    for (std::uint32_t i = 0; i < count && index == ~0u; ++i) {
        const T* data = static_cast<const T*>(array.pBuffer);
        index = i;
        if (!(data[i] == value)) {
            index = ~0u;
        }
    }
    return index;
}

// True when both strings point at the same pooled text.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.entry == a_rhs.entry;
}

// Appends the string to the array unless it is there already; returns its index.
std::uint32_t Function1c5250(BSTArray<BSFixedString, BSTArrayHeapAllocator>& a_array, const BSFixedString& a_value);
