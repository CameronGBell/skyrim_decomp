// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image listing; community declarations through thirdparty/scaleform/GHashSetBase.h).
// Code origin: original reconstruction written from the pinned image listing, reusing thirdparty/scaleform/GHashSetBase.h.
// Functione5f040, Stream_e5f040, StringData_e5f040, String_e5f040, Item_e5f040, ItemArray_e5f040, State_e5f040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../thirdparty/scaleform/GHashSetBase.h"

struct StringData_e5f040
{
    std::uint64_t size00;      // 00
    long          refCount08;  // 08
};
static_assert(offsetof(StringData_e5f040, refCount08) == 0x08, "StringData_e5f040::refCount08");

struct String_e5f040
{
    String_e5f040();                                      // callee: 0xcfc9d0
    String_e5f040(const String_e5f040& a_other);          // callee: 0xcfc640
    void operator=(const String_e5f040& a_other);         // callee: 0xcfd1f0
    void AppendChar_e5f040(std::int32_t a_ch);            // callee: 0xcfdb70

    ~String_e5f040()
    {
        StringData_e5f040* hdr = reinterpret_cast<StringData_e5f040*>(bits & ~static_cast<std::uintptr_t>(3));
        // atomic reference count decrement on string buffer
        if (_InterlockedExchangeAdd(&hdr->refCount08, -1) == 1) {
            GMemory::pGlobalHeap->Free(hdr);
        }
    }

    std::uintptr_t bits;  // 00
};
static_assert(sizeof(String_e5f040) == 0x8, "String_e5f040 size");

struct Stream_e5f040
{
    virtual ~Stream_e5f040();
    virtual void Slot01_e5f040();
    virtual void Slot02_e5f040();
    virtual void Slot03_e5f040();
    virtual void Slot04_e5f040();
    virtual void Slot05_e5f040();
    virtual void Slot06_e5f040();
    virtual void Slot07_e5f040();
    virtual void Slot08_e5f040();
    virtual void Slot09_e5f040();
    virtual std::int32_t Read_e5f040(void* a_buf, std::int32_t a_len);  // +0x50 (slot 10)

    std::uint32_t ReadU32_e5f040()
    {
        std::uint32_t val = 0;
        Read_e5f040(&val, 4);
        return val;
    }

    std::uint64_t ReadU64_e5f040()
    {
        std::uint64_t val = 0;
        Read_e5f040(&val, 8);
        return val;
    }

    char ReadChar_e5f040()
    {
        char val = 0;
        Read_e5f040(&val, 1);
        return val;
    }
};

struct Item_e5f040
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Item_e5f040) == 0x18, "Item_e5f040 size");

struct ItemArray_e5f040
{
    void Resize_e5f040(std::size_t a_count);  // callee: 0xe5f940

    Item_e5f040* data;      // 00
    std::size_t  size;      // 08
    std::size_t  capacity;  // 10
};
static_assert(sizeof(ItemArray_e5f040) == 0x18, "ItemArray_e5f040 size");

struct State_e5f040
{
    using StringMap_e5f040 = GHash<std::uint64_t, String_e5f040, GFixedSizeHash<std::uint64_t>, AutoHashAllocator<0x2>>;

    std::uint8_t     unk00[0x10];  // 00
    ItemArray_e5f040 array10;      // 10
    StringMap_e5f040 map28;        // 28
};
static_assert(offsetof(State_e5f040, array10) == 0x10, "State_e5f040::array10");
static_assert(offsetof(State_e5f040, map28) == 0x28, "State_e5f040::map28");

void Functione5f040(State_e5f040* a_self, Stream_e5f040* a_stream, std::uint32_t a_version);  // compared: 0xe5f040
