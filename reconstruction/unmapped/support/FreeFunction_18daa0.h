// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original declarations for the compared function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function18daa0, a_array, a_key, a_compare, a_found: GUESS(low)
// index, low, high, mid, order, elements: GUESS(low)
// Key18daa0, Element18daa0, unk00: STANDIN GUESS(low); only the element size is known
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

struct Key18daa0;

// One eight-byte element of the sorted array.
struct Element18daa0
{
    std::uint64_t unk00;  // 00
};

// Finds the key in a sorted array: returns its index, or where it would go, and reports which.
std::uint32_t Function18daa0(const BSTArray<Element18daa0>& a_array, const Key18daa0& a_key, int (*const& a_compare)(const Key18daa0&, const Element18daa0&), bool& a_found);
