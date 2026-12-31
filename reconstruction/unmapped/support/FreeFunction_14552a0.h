// Source exposure: mixed (the pinned image listing; bnet::impl::StdAllocator from unmapped/support/StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing, using unmapped/support/StdAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// Function14552a0, Text_14552a0, Entry_14552a0, EntryVector_14552a0, SrcItem_14552a0, SrcList_14552a0, Pair_14552a0, ParseItem_14552a0, GetKey_128f360, Lookup_13e71d0, Extract_144f470: GUESS(low)
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "StdAllocator.h"

template <std::size_t Room>
class Text_14552a0
{
public:
    Text_14552a0()
    {
        Clear();
    }

    Text_14552a0(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append(a_text, a_count);
    }

    // noexcept: target 0x14552a0 has terminate unwind states 2 and 3 covering move-assignment.
    Text_14552a0& operator=(Text_14552a0&& a_other) noexcept
    {
        Clear();
        if (a_other.heap.capacity() > 0) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.inlineText, a_other.length);
        }
        a_other.Clear();
        return *this;
    }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x1270740, declared only

    std::vector<char, bnet::impl::StdAllocator<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[Room];  // 20
};
static_assert(sizeof(Text_14552a0<0x28>) == 0x48, "Text_14552a0<0x28> size");
static_assert(sizeof(Text_14552a0<0x190>) == 0x1B0, "Text_14552a0<0x190> size");

struct Entry_14552a0
{
    Text_14552a0<0x28>  primary;    // 00
    Text_14552a0<0x190> secondary;  // 48
};
static_assert(offsetof(Entry_14552a0, secondary) == 0x48, "Entry_14552a0::secondary offset");
static_assert(sizeof(Entry_14552a0) == 0x1F8, "Entry_14552a0 size");

struct EntryVector_14552a0
{
    std::size_t Capacity() const
    {
        return (begin != end) ? static_cast<std::size_t>(cap - begin) : 3u;
    }

    void EnsureCapacity(std::size_t a_count)
    {
        if (a_count > Capacity()) {
            Reserve_14577d0(a_count);
        }
    }

    void Reserve_14577d0(std::size_t a_count);          // callee at 0x14577d0, declared only
    void PushBack_14573a0(const Entry_14552a0& a_item); // callee at 0x14573a0, declared only

    Entry_14552a0* begin;  // 00
    Entry_14552a0* end;    // 08
    Entry_14552a0* cap;    // 10
};

struct SrcItem_14552a0
{
    std::uint64_t unk00;      // 00
    const char*   text08;     // 08
    std::size_t   length10;   // 10
    std::uint8_t  unk18[0x30]; // 18
};
static_assert(sizeof(SrcItem_14552a0) == 0x48, "SrcItem_14552a0 size");

struct SrcList_14552a0
{
    std::uint8_t           unk00[0x30];  // 00
    std::size_t            count30;      // 30
    const SrcItem_14552a0* items38;      // 38
};
static_assert(offsetof(SrcList_14552a0, count30) == 0x30, "SrcList_14552a0::count30 offset");
static_assert(offsetof(SrcList_14552a0, items38) == 0x38, "SrcList_14552a0::items38 offset");

struct Pair_14552a0
{
    const char* data;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(Pair_14552a0) == 0x10, "Pair_14552a0 size");

const char* GetKey_128f360(std::int32_t a_id);                                                      // callee at 0x128f360, declared only
int         Lookup_13e71d0(const SrcItem_14552a0* a_item, const char* a_key, Pair_14552a0* a_out);  // callee at 0x13e71d0, declared only
void        Extract_144f470(const Pair_14552a0* a_pair, Text_14552a0<0x190>* a_out);                // callee at 0x144f470, declared only

void Function14552a0(const SrcList_14552a0* a_src, EntryVector_14552a0* a_out, std::uint64_t* a_error,
                     std::uint64_t a_unused, std::int32_t a_keyId);  // compared: 0x14552a0
