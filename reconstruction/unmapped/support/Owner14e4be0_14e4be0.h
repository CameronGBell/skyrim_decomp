// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14e4b40 (unmapped/support/Owner14e4b40_14e4b40): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner14e4be0, Owner14e4be0::Reserve14e4be0, Slot14e4be0, kMaxDoublings14e4be0: GUESS(low) STANDIN; only what the code uses is declared
// Calleecdf660: GUESS(low); callee at 0xcdf660, declared only
// a_alignment, a_count, a_heap, a_size, capacity, doublings, remaining, slots, unk00, unk08, unk0C, unk10, unk14, unk18, unk20, unk28: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Not reconstructed here; guess: takes memory from a scrap heap given a byte size and an alignment.
void* Calleecdf660(void* a_heap, std::uint64_t a_size, std::uint32_t a_alignment);

// guess: one 24-byte element of the array; only the pointer at its tail is touched.
struct Slot14e4be0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};

// guess: the number of times the capacity may be doubled while looking for a power of two.
constexpr std::uint32_t kMaxDoublings14e4be0 = 31;

// A partial view of the class that owns the function.
class Owner14e4be0
{
public:
    // guess: when nothing is held yet, allocates room for the requested count rounded up to a power of two and
    // clears the tail pointer of every element. Does nothing for a zero count or when storage already exists.
    void Reserve14e4be0(std::uint32_t a_count);

    std::uint64_t  unk00;  // 00
    std::uint32_t  unk08;  // 08
    std::uint32_t  unk0C;  // 0C
    std::uint32_t  unk10;  // 10
    std::uint32_t  unk14;  // 14
    std::uint64_t  unk18;  // 18
    void*          unk20;  // 20
    Slot14e4be0*   unk28;  // 28
};
