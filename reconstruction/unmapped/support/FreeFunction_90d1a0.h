// Source exposure: mixed (through ActorKnowledge_7c4750.h, community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x44d2e0 and the array types come from ActorKnowledge_7c4750.h
// SPDX-License-Identifier: CC0-1.0
// Function90d1a0, Element90d1a0, Element90d1a0::Element90d1a0, Element90d1a0::unk00, Element90d1a0::unk08, Element90d1a0::unk0C, Element90d1a0::unk10, Element90d1a0::unk18, Element90d1a0::unk1C, Element90d1a0::unk20, Element90d1a0::unk28, a_array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/ActorKnowledge_7c4750.h"

// An element of 0x30 bytes; a new one starts with two empty pairs and an empty value.
struct Element90d1a0
{
    Element90d1a0() : unk00(0), unk08(0), unk10(0), unk18(0), unk20(0) {}

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Element90d1a0) == 0x30, "Element90d1a0 size");

// Appends an empty element and returns its index, or all bits set when the array cannot grow.
std::uint32_t Function90d1a0(BSTArray<Element90d1a0>& a_array);  // compared: 0x90d1a0
