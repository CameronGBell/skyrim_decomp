// Source exposure: mixed (the pinned image listing; growth allocator through unmapped/support/GrowthAllocator.h).
// Code origin: original reconstruction written from the pinned image listing; layout follows unmapped/support/ServiceRecord126d8d0.h.
// SPDX-License-Identifier: CC0-1.0
// Text_12645d0, MaybeVal_12645d0, Items_12645d0, SmallItems_12645d0, Numbers_12645d0, Details_12645d0, BigItem_12645d0, Item_12645d0, ServiceRecord_12645d0, Function12645d0, Append, CStr, Clear, heap, length, text, value, present, begin, end, limit, items, count, local, unk00, unk08, unk10, unk18, unk20, unk30, unk60, unk68, unk000, unk008, unk010, unk018, unk020, unk028, unk110, unk118, unk120, unk138, unk160, unk240, a_other, a_text, a_count, a_first, a_last, a_dest: GUESS(low) STANDIN
// GrowthAllocator: declared and labelled in unmapped/support/GrowthAllocator.h
// Adapted bodies: Text_12645d0::CStr follows Text126d8d0::CStr in unmapped/support/ServiceRecord126d8d0.h (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <vector>

#include "GrowthAllocator.h"

template <std::size_t N>
class Text_12645d0
{
public:
    Text_12645d0& operator=(const Text_12645d0& a_other)
    {
        length = 0;
        text[0] = 0;
        heap.clear();
        Append(a_other.CStr(), a_other.length);
        return *this;
    }

    void        Append(const char* a_text, std::size_t a_count);  // callees: 0x12718b0 (200), 0x12702c0 (16), 0x1271060 (80)
    const char* CStr() const { return heap.capacity() == 0 ? text : heap.data(); }

    std::vector<char, GrowthAllocator<char>> heap;     // 00
    std::size_t                              length;   // 18
    char                                     text[N];  // 20
};
static_assert(sizeof(Text_12645d0<200>) == 0xE8, "Text_12645d0<200> size");
static_assert(sizeof(Text_12645d0<16>) == 0x30, "Text_12645d0<16> size");
static_assert(sizeof(Text_12645d0<80>) == 0x70, "Text_12645d0<80> size");

template <class T>
class MaybeVal_12645d0
{
public:
    void Clear()
    {
        present = false;
    }

    MaybeVal_12645d0& operator=(const MaybeVal_12645d0& a_other)
    {
        if (present) {
            if (a_other.present) {
                value = a_other.value;
            } else {
                Clear();
            }
        } else if (a_other.present) {
            ::new (static_cast<void*>(&value)) T(a_other.value);
            present = true;
        }
        return *this;
    }

    union
    {
        T value;  // 00
    };
    bool present;  // after value
};

struct Details_12645d0
{
    Details_12645d0(const Details_12645d0& a_other);  // callee at 0x1263540

    Text_12645d0<16> unk00;  // 00
    Text_12645d0<16> unk30;  // 30
    std::uint64_t    unk60;  // 60
    Text_12645d0<80> unk68;  // 68
};
static_assert(sizeof(Details_12645d0) == 0xD8, "Details_12645d0 size");

template <>
void MaybeVal_12645d0<Details_12645d0>::Clear();  // callee at 0x12725f0

template <class T>
struct Items_12645d0
{
    Items_12645d0& operator=(const Items_12645d0& a_other);  // callee at 0x126f630

    T* begin;  // 00
    T* end;    // 08
    T* limit;  // 10
};

template <class T, std::size_t N>
struct SmallItems_12645d0
{
    SmallItems_12645d0& operator=(const SmallItems_12645d0& a_other);  // callee at 0x126f130

    Items_12645d0<T> items;  // 00
    std::size_t      count;  // 18
    union
    {
        T local[N];  // 20
    };
};

struct Numbers_12645d0
{
    std::uint64_t                  unk00;  // 00
    std::uint32_t                  unk08;  // 08
    MaybeVal_12645d0<std::uint64_t> unk10;  // 10
    MaybeVal_12645d0<std::uint32_t> unk20;  // 20
};
static_assert(sizeof(Numbers_12645d0) == 0x28, "Numbers_12645d0 size");

struct BigItem_12645d0;

struct Item_12645d0
{
    Text_12645d0<64> unk00;  // 00
};
static_assert(sizeof(Item_12645d0) == 0x60, "Item_12645d0 size");

struct ServiceRecord_12645d0
{
    std::uint64_t                     unk000;  // 000
    std::uint64_t                     unk008;  // 008
    std::uint64_t                     unk010;  // 010
    bool                              unk018;  // 018
    std::uint64_t                     unk020;  // 020
    Text_12645d0<200>                 unk028;  // 028
    std::uint64_t                     unk110;  // 110
    std::uint64_t                     unk118;  // 118
    Items_12645d0<BigItem_12645d0>    unk120;  // 120
    Numbers_12645d0                   unk138;  // 138
    MaybeVal_12645d0<Details_12645d0> unk160;  // 160
    SmallItems_12645d0<Item_12645d0, 3> unk240;  // 240
};
static_assert(offsetof(ServiceRecord_12645d0, unk120) == 0x120, "ServiceRecord_12645d0::unk120 offset");
static_assert(offsetof(ServiceRecord_12645d0, unk160) == 0x160, "ServiceRecord_12645d0::unk160 offset");
static_assert(offsetof(ServiceRecord_12645d0, unk240) == 0x240, "ServiceRecord_12645d0::unk240 offset");
static_assert(sizeof(ServiceRecord_12645d0) == 0x380, "ServiceRecord_12645d0 size");

ServiceRecord_12645d0* Function12645d0(const ServiceRecord_12645d0* a_first, const ServiceRecord_12645d0* a_last,
    ServiceRecord_12645d0* a_dest);  // compared: 0x12645d0
