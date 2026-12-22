// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb4f050 (unmapped/support/Ownerb4f050_b4f050): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerb66660, Ownerb66660::Unk_00, Ownerb66660::Unk_01, Ownerb66660::Unk_02, Ownerb66660::Unk_03, Ownerb66660::Unk_04, Ownerb66660::Unk_05, Ownerb66660::Unk_06, Ownerb66660::Unk_07, Ownerb66660::Unk_08, Ownerb66660::Unk_09, Ownerb66660::Unk_0A, Ownerb66660::SortIfDirty, Ownerb66660::SortRangeb66d70, Lessb66660, unk08, items, count, capacity, dirty: GUESS(low) STANDIN; the owner is unknown, a partial view of a sorted array that is sorted on demand
// a_high, a_items, a_less, a_low: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Empty comparison object handed to the sort routine by value.
struct Lessb66660
{
};

class Ownerb66660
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
    static void SortRangeb66d70(void* a_items, int a_low, int a_high, Lessb66660 a_less);

    std::uint64_t unk08[51];  // 08
    void* items;              // 1A0
    int count;                // 1A8
    int capacity;             // 1AC
    std::uint8_t dirty;               // 1B0
};
