// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb4f050, Ownerb4f050::Unk_00, Ownerb4f050::Unk_01, Ownerb4f050::Unk_02, Ownerb4f050::Unk_03, Ownerb4f050::Unk_04, Ownerb4f050::Unk_05, Ownerb4f050::Unk_06, Ownerb4f050::Unk_07, Ownerb4f050::Unk_08, Ownerb4f050::Unk_09, Ownerb4f050::Unk_0A, Ownerb4f050::SortIfDirty, Ownerb4f050::SortRangeb4f0a0, Lessb4f050, unk08, items, count, capacity, dirty: GUESS(low) STANDIN; the owner is unknown, a partial view of a sorted array that is sorted on demand
// a_high, a_items, a_less, a_low: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Empty comparison object handed to the sort routine by value.
struct Lessb4f050
{
};

class Ownerb4f050
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void SortIfDirty();  // 0B

    // Called here but not reconstructed in this unit; it is given the items, two bounds and the comparison.
    static void SortRangeb4f0a0(void* a_items, int a_low, int a_high, Lessb4f050 a_less);

    std::uint64_t unk08[33];  // 08
    void* items;              // 110
    int count;                // 118
    int capacity;             // 11C
    std::uint8_t dirty;               // 120
};
