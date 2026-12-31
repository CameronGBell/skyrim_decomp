// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String_5ab400, Entry_5ab400, EntryArray_5ab400, Content_5ab400, Requester_5ab400, g_requester_5ab400, LookupContent_5869a0, CheckEntry_5891d0, Function5ab400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_5ab400
{
    String_5ab400(const String_5ab400& a_rhs) :
        data00(nullptr),
        size08(0),
        maxSize0A(0)
    {
        Set(a_rhs.c_str(), 0u);
    }

    ~String_5ab400();  // callee: 0x10d6a0

    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    bool Set(const char* a_text, std::uint32_t a_maxLen);  // callee: 0x10d710

    const char*   data00;     // 00
    std::uint16_t size08;     // 08
    std::uint16_t maxSize0A;  // 0A
};
static_assert(sizeof(String_5ab400) == 0x10, "String_5ab400 size");

struct Entry_5ab400
{
    Entry_5ab400(const Entry_5ab400& a_rhs) :
        field00(a_rhs.field00),
        field04(a_rhs.field04),
        str08(a_rhs.str08),
        str18(a_rhs.str18)
    {}

    ~Entry_5ab400();  // callee: 0x125ad10

    std::uint32_t field00;  // 00
    std::uint32_t field04;  // 04
    String_5ab400 str08;    // 08
    String_5ab400 str18;    // 18
};
static_assert(offsetof(Entry_5ab400, str08) == 0x08, "Entry_5ab400::str08 offset");
static_assert(offsetof(Entry_5ab400, str18) == 0x18, "Entry_5ab400::str18 offset");
static_assert(sizeof(Entry_5ab400) == 0x28, "Entry_5ab400 size");

struct EntryArray_5ab400
{
    std::uint32_t size() const { return size10; }

    void*         data00;  // 00
    std::uint32_t cap08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t size10;  // 10
};
static_assert(offsetof(EntryArray_5ab400, size10) == 0x10, "EntryArray_5ab400::size10 offset");

struct Content_5ab400
{
    virtual ~Content_5ab400();  // 00
    virtual void VFunc01();     // 01
    virtual void VFunc02();     // 02
    virtual void VFunc03();     // 03
    virtual void VFunc04();     // 04
    virtual bool VFunc05();     // 05

    std::uint8_t      unk08[0xD8];  // 08
    EntryArray_5ab400 entriesE0;    // E0
};
static_assert(offsetof(Content_5ab400, entriesE0) == 0xE0, "Content_5ab400::entriesE0 offset");

struct Requester_5ab400
{
    void Send(std::uint32_t a_code, const char* a_text, bool a_flag);  // callee: 0x5f4ee0
};

extern Requester_5ab400* g_requester_5ab400;  // global: 0x32049c0

Content_5ab400* LookupContent_5869a0(const Entry_5ab400* a_key);  // callee: 0x5869a0
bool            CheckEntry_5891d0(Entry_5ab400* a_entry);         // callee: 0x5891d0

void Function5ab400(const Entry_5ab400* a_key, std::uint32_t a_code);  // compared: 0x5ab400
