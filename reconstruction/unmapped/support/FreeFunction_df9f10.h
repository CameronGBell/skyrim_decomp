// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FontHandle_df9f10, Heap_df9f10, StringData_df9f10, GString_df9f10, FontData_df9f10, FontRes_df9f10, FontPtr_df9f10, HashEntry_df9f10, HashTable_df9f10, FontManager_df9f10, HashCIS_df9f10, KeyEquals_df9f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_df9f10
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr); // vtable +0x60
};

extern Heap_df9f10* g_globalHeap_df9f10; // 0x3275ae0

std::size_t HashCIS_df9f10(const void* a_buf, std::size_t a_size, std::size_t a_seed); // callee at 0xcfe240

struct StringData_df9f10
{
    long DecRef()
    {
        // Atomic decrement matching locked reference count release in the pinned listing.
        const long old = _InterlockedExchangeAdd(&m_refCount, -1);
        return old - 1;
    }

    void Release()
    {
        if (DecRef() == 0) {
            g_globalHeap_df9f10->Free(this);
        }
    }

    std::size_t   m_size;     // 00
    // volatile: atomic reference count decremented with _InterlockedExchangeAdd.
    volatile long m_refCount; // 08
    char          m_data[1];  // 0C
};
static_assert(offsetof(StringData_df9f10, m_refCount) == 0x08, "StringData_df9f10::m_refCount offset");
static_assert(offsetof(StringData_df9f10, m_data) == 0x0C, "StringData_df9f10::m_data offset");

struct GString_df9f10
{
    StringData_df9f10* GetData() const
    {
        return reinterpret_cast<StringData_df9f10*>(m_bits & ~static_cast<std::uintptr_t>(3));
    }

    ~GString_df9f10()
    {
        GetData()->Release();
    }

    std::uintptr_t m_bits; // 00
};
static_assert(sizeof(GString_df9f10) == 0x08, "GString_df9f10 size");

struct FontData_df9f10
{
    virtual void        Slot00();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual void        Slot05();
    virtual void        Slot06();
    virtual void        Slot07();
    virtual void        Slot08();
    virtual void        Slot09();
    virtual void        Slot0A();
    virtual void        Slot0B();
    virtual void        Slot0C();
    virtual void        Slot0D();
    virtual void        Slot0E();
    virtual const char* GetName() const; // vtable +0x78

    std::uint8_t  m_unk08[0x14]; // 08
    std::uint32_t m_flags;       // 1C
};
static_assert(offsetof(FontData_df9f10, m_flags) == 0x1C, "FontData_df9f10::m_flags offset");

struct FontRes_df9f10
{
    void Release(); // callee at 0xd07fb0

    std::uint8_t     m_unk00[0x18]; // 00
    FontData_df9f10* m_fontData;    // 18
};
static_assert(offsetof(FontRes_df9f10, m_fontData) == 0x18, "FontRes_df9f10::m_fontData offset");

struct FontPtr_df9f10
{
    ~FontPtr_df9f10()
    {
        if (m_ptr) {
            m_ptr->Release();
        }
    }

    void Clear()
    {
        if (m_ptr) {
            m_ptr->Release();
        }
        m_ptr = nullptr;
    }

    FontRes_df9f10* m_ptr; // 00
};
static_assert(sizeof(FontPtr_df9f10) == 0x08, "FontPtr_df9f10 size");

struct FontHandle_df9f10;

bool KeyEquals_df9f10(const FontHandle_df9f10* const* a_lhs, const FontHandle_df9f10* const* a_rhs); // callee at 0xdfa210

struct HashEntry_df9f10
{
    void Clear() { m_nextInChain = -2; }

    std::intptr_t      m_nextInChain; // 00
    std::size_t        m_hash;        // 08
    FontHandle_df9f10* m_value;       // 10
};
static_assert(sizeof(HashEntry_df9f10) == 0x18, "HashEntry_df9f10 size");

struct HashTable_df9f10
{
    std::size_t     m_entryCount; // 00
    std::size_t     m_sizeMask;   // 08
    HashEntry_df9f10 m_entries[1]; // 10
};
static_assert(offsetof(HashTable_df9f10, m_entries) == 0x10, "HashTable_df9f10::m_entries offset");

struct FontManager_df9f10
{
    std::uint8_t       m_unk00[0x10]; // 00
    HashTable_df9f10*  m_table;       // 10
    std::uint8_t       m_unk18[0x18]; // 18
    FontHandle_df9f10* m_emptyFont;   // 30
};
static_assert(offsetof(FontManager_df9f10, m_table) == 0x10, "FontManager_df9f10::m_table offset");
static_assert(offsetof(FontManager_df9f10, m_emptyFont) == 0x30, "FontManager_df9f10::m_emptyFont offset");

struct FontHandle_df9f10
{
    ~FontHandle_df9f10(); // compared: 0xdf9f10

    std::uint64_t       m_unk00;         // 00
    FontManager_df9f10* m_fontManager;   // 08
    std::uint32_t       m_overrideFlags; // 10
    std::uint32_t       m_pad14;         // 14
    GString_df9f10      m_overrideName;  // 18
    std::uint64_t       m_unk20;         // 20
    std::uint64_t       m_unk28;         // 28
    FontPtr_df9f10      m_font;          // 30
    FontPtr_df9f10      m_sourceMovie;   // 38
};
static_assert(offsetof(FontHandle_df9f10, m_overrideName) == 0x18, "FontHandle_df9f10::m_overrideName offset");
static_assert(offsetof(FontHandle_df9f10, m_font) == 0x30, "FontHandle_df9f10::m_font offset");
static_assert(offsetof(FontHandle_df9f10, m_sourceMovie) == 0x38, "FontHandle_df9f10::m_sourceMovie offset");
static_assert(sizeof(FontHandle_df9f10) == 0x40, "FontHandle_df9f10 size");
