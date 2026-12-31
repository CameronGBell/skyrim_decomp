// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// VisitReturnData, BSScrapArrayAllocator, MovementVector, NiPoint3: EXE_RTTI STANDIN
// NiPoint3::operator=, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VisitReturnData::Slot00, VisitReturnData::Slot01, VisitReturnData::Next, VisitReturnData::items, VisitReturnData::index, VisitReturnData::member, a_result: GUESS(low)
// MovementVector::operator=, a_other, MovementVector::unk00, MovementVector::unk04, MovementVector::unk08, MovementVector::unk0C, KeyedValue1227300, KeyedValue1227300::key, KeyedValue1227300::value: GUESS(low); the sizes follow from the values copied
// VisitedItem1227300, VisitedItem1227300::unk00, VisitedItem1227300::unk08, VisitedItem1227300::unk10, VisitedItem1227300::unk18, VisitedItem1227300::unk20, VisitedItem1227300::unk28, VisitedItem1227300::unk30, VisitedItem1227300::unk38, VisitedItem1227300::unk40, VisitedItem1227300::unk48, VisitedItem1227300::unk50, ItemArray1227300, ItemArray1227300::allocator, ItemArray1227300::data, ItemArray1227300::capacity, ItemArray1227300::unk14, ItemArray1227300::size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSScrapArrayAllocator;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct MovementVector
{
    MovementVector& operator=(const MovementVector& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        unk0C = a_other.unk0C;
        return *this;
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(MovementVector) == 0x10, "MovementVector size");

// A value of a visited item with the word in front of it.
template <class T>
struct KeyedValue1227300
{
    std::uint32_t key;    // 00
    T             value;  // 04
};

struct VisitedItem1227300
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(VisitedItem1227300) == 0x58, "VisitedItem1227300 size");

struct ItemArray1227300
{
    void*               allocator;  // 00
    VisitedItem1227300* data;       // 08
    std::uint32_t       capacity;   // 10
    std::uint32_t       unk14;      // 14
    std::uint32_t       size;       // 18
};
static_assert(offsetof(ItemArray1227300, size) == 0x18, "ItemArray1227300::size offset");

// Walks an array and hands out one member of each item.
template <class T, class Allocator>
class VisitReturnData
{
public:
    virtual void Slot00();                                // 00
    virtual void Slot01();                                // 01
    virtual bool Next(KeyedValue1227300<T>& a_result);  // 02

    const ItemArray1227300*                  items;   // 08
    std::uint32_t                            index;   // 10
    KeyedValue1227300<T> VisitedItem1227300::*member;  // 14
};
static_assert(sizeof(VisitReturnData<NiPoint3, BSScrapArrayAllocator>) == 0x18, "VisitReturnData size");

// Steps to the next item and copies its member; false behind the last one.
template <class T, class Allocator>
bool VisitReturnData<T, Allocator>::Next(KeyedValue1227300<T>& a_result)
{
    ++index;
    const bool valid = items->size > index;
    if (valid) {
        a_result = items->data[index].*member;
    }
    return valid;
}
