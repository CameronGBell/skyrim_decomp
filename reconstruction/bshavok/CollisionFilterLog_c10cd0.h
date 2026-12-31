// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyHolder, unk00, key, TargetHolder, KeyPair, first, second, IndexGroup, indices, CollisionFilterLog, OnAdded: GUESS(low); offsets and sizes are from the listing
// OnRemoved, a_source, a_index, a_target, a_pairs, FindIndex, a_value, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct KeyHolder
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint64_t key;          // 10
};
struct TargetHolder
{
    std::uint8_t unk00[0x10];  // 00
    union
    {
        std::int32_t  offset;  // 10
        std::uint64_t key;     // 10
    };
};
struct KeyPair
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
struct IndexGroup
{
    // Search this group's 16-bit indices. The generic hkArraySearch uses a different array declaration.
    std::int32_t FindIndex(std::uint16_t a_value) const
    {
        for (std::int32_t i = 0; i < indices._size; ++i) {
            if (indices._data[i] == a_value) {
                return i;
            }
        }
        return -1;
    }

    std::uint64_t          unk00;    // 00
    hkArray<std::uint16_t> indices;  // 08
};
class CollisionFilterLog
{
public:
    void OnRemoved(const KeyHolder& a_source, std::int32_t a_index, const TargetHolder& a_target, hkArray<KeyPair>& a_pairs);
    void OnAdded(const KeyHolder& a_source, std::int32_t a_index, const TargetHolder& a_target, hkArray<KeyPair>& a_pairs);
};
