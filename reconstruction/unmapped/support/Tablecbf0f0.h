// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc6bba0 (unmapped/support/Tablec6bba0.cpp)
// SPDX-License-Identifier: CC0-1.0
// Keycbf0f0, Slotcbf0f0, Tablecbf0f0, FindOrInsert_cbf0f0, Grow_c67ce0, first, second, key, value, slots, size, mask, IsEqual, IsEmpty, Hash: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Keycbf0f0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
static_assert(offsetof(Keycbf0f0, second) == 0x8, "second offset");

struct Slotcbf0f0
{
    Keycbf0f0 key;         // 00
    std::int32_t value;  // 10
};
static_assert(offsetof(Slotcbf0f0, value) == 0x10, "value offset");

// An open-addressing hash table; the slot count is a power of two and mask is one less.
struct Tablecbf0f0
{
    // Returns the slot index of a_key, storing a_value in a free slot when the key is new.
    std::uint64_t FindOrInsert_cbf0f0(void* a_allocator, const Keycbf0f0& a_key, std::int32_t a_value);  // compared: 0xcbf0f0

    void Grow_c67ce0(void* a_allocator, std::int32_t a_slotCount);

    static bool IsEqual(const Keycbf0f0& a_lhs, const Keycbf0f0& a_rhs)
    {
        return a_lhs.first == a_rhs.first && a_lhs.second == a_rhs.second;
    }

    // A free slot holds all ones in the first half of its key.
    static bool IsEmpty(const Keycbf0f0& a_key) { return a_key.first == UINT64_MAX; }

    // Multiplicative hash of the first half; its low four bits are dropped, as for an aligned pointer.
    static std::uint32_t Hash(const Keycbf0f0& a_key)
    {
        return static_cast<std::uint32_t>(a_key.first >> 4) * 0x9E3779B1u;
    }

    Slotcbf0f0* slots;     // 00
    std::int32_t size;   // 08 (the top bit is not part of the count)
    std::int32_t mask;   // 0C
};
static_assert(offsetof(Tablecbf0f0, size) == 0x8, "size offset");
static_assert(offsetof(Tablecbf0f0, mask) == 0xC, "mask offset");
