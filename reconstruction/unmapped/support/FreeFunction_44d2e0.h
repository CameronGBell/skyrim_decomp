// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array types come from ActorKnowledge_7c4750.h.
// SPDX-License-Identifier: CC0-1.0
// Function44d2e0, Element44d2e0, unk00, unk08, unk09, kEmptyIdentifier, kEmptyState, a_array: GUESS(low)
#pragma once

#include "../../skyrim_shared/actors/ActorKnowledge_7c4750.h"

#include <cstddef>
#include <cstdint>

// The values a new element carries in its two byte fields.
constexpr std::uint8_t kEmptyIdentifier = 0xFF;
constexpr std::uint8_t kEmptyState = 1;

// An element of sixteen bytes; only the fields that a new one sets are known.
struct Element44d2e0
{
    void*         unk00;  // 00
    std::uint8_t  unk08;  // 08
    std::uint8_t  unk09;  // 09
};
static_assert(sizeof(Element44d2e0) == 0x10, "Element44d2e0 size");

// Appends an empty element and returns its index, or all bits set when the array cannot grow.
std::uint32_t Function44d2e0(BSTArray<Element44d2e0>& a_array);  // compared: 0x44d2e0
