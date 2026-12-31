// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparison from the pinned image listing and instantiation of the shared sibling sort.
// SortItem_1112d90, KeyPart_1112d90, value, parts, unk00: GUESS(low) STANDIN
// Key, BySum_1112d90, a_left, a_right: GUESS(low)
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"

struct KeyPart_1112d90
{
    std::uint8_t unk00[0x1C];
    std::int32_t value;
};

struct SortItem_1112d90
{
    std::uint8_t unk00[0x10];
    KeyPart_1112d90* parts[3];

    // Sum the three signed values used for ordering.
    std::int32_t Key() const
    {
        return parts[0]->value + parts[1]->value + parts[2]->value;
    }
};

struct BySum_1112d90
{
    // Order the items by increasing sum.
    bool operator()(const SortItem_1112d90* a_left, const SortItem_1112d90* a_right) const
    {
        return a_left->Key() < a_right->Key();
    }
};
