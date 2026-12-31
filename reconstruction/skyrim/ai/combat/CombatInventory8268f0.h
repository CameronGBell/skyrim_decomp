// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItem: EXE_RTTI STANDIN; only what these functions need is declared
// ItemArray, CombatInventory8268f0: GUESS(low) STANDIN; only what these functions need is declared
// CombatInventoryItem::CalculateScore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, unk08, score, GetSize, data, capacity, unk0C, size, CompareFunction, CompareItems, SortRange, SortArray, kNumLists, UpdateScores, owner, items: GUESS(low); offsets and sizes are from the listing
// CombatOwner8268f0: GUESS(low); declared only
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class CombatOwner8268f0;

// An item that a fighter can use. Partial view: the slots after 0C are left out.
class CombatInventoryItem
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual float CalculateScore(CombatOwner8268f0* a_owner);  // 0C

    std::uint8_t unk08[0x10];  // 08
    float        score;        // 18
};

// An array of items.
class ItemArray
{
public:
    std::uint32_t         GetSize() const { return size; }
    CombatInventoryItem*& operator[](std::uint32_t a_index) { return data[a_index]; }

    CombatInventoryItem** data;      // 00
    std::uint32_t         capacity;  // 08
    std::uint32_t         unk0C;     // 0C
    std::uint32_t         size;      // 10
};

using CompareFunction = int (*)(CombatInventoryItem* const& a_left, CombatInventoryItem* const& a_right);
int  CompareItems(CombatInventoryItem* const& a_left, CombatInventoryItem* const& a_right);                                // callee at 0x82a100
void SortRange(ItemArray& a_array, const CompareFunction& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // callee at 0x82a320

// Sorts the whole array when it has more than one element.
inline void SortArray(ItemArray& a_array, CompareFunction a_compare)
{
    if (a_array.GetSize() > 1) {
        SortRange(a_array, a_compare, 0, a_array.GetSize() - 1);
    }
}

// guess: the items of one fighter
class CombatInventory8268f0
{
public:
    static constexpr std::uint32_t kNumLists = 7;

    void UpdateScores();

    CombatOwner8268f0* owner;     // 00
    ItemArray              items[kNumLists];  // 08
};
