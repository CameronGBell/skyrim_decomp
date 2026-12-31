// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function815f70, RefObj_815f70, LoadBuffer_815f70, FormLookup_815f70, LoaderBase_815f70, Loader_815f70, Entry_815f70, EntryArray_815f70, Owner_815f70, g_lookup_31ecc58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_815f70
{
    virtual void Slot00() = 0;     // 00
    virtual void OnZeroRef() = 0;  // 01

    // Atomically increments the reference count.
    void IncRef()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(&refCount08);
    }

    // Atomically decrements the reference count and invokes OnZeroRef on the last reference.
    void DecRef()
    {
        // Atomically decrement the intrusive reference count and release when it hits zero.
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            OnZeroRef();
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_815f70, refCount08) == 0x08, "RefObj_815f70::refCount08 offset");

struct LoadBuffer_815f70
{
    RefObj_815f70* ReadRefObj_855090();                                                     // callee at 0x855090
    std::uint32_t  ReadCount_637e10();                                                      // callee at 0x637e10
    void           ReadBytes_637e70(void* a_dst, std::uint32_t a_size, std::uint32_t a_n);  // callee at 0x637e70
};

struct FormLookup_815f70
{
    virtual void  Slot00() = 0;                              // 00
    virtual void  Slot01() = 0;                              // 01
    virtual void* LookupForm(std::uint32_t a_formId) = 0;    // 02
};

extern FormLookup_815f70* g_lookup_31ecc58;

struct LoaderBase_815f70
{
    virtual void Slot00();                           // 00
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual void Slot04();                           // 04
    virtual void ReadField10(std::uint64_t* a_out);  // 05
    virtual void ReadField08(std::uint64_t* a_out);  // 06
    virtual void Slot07();                           // 07
    virtual void Slot08();                           // 08
    virtual void Slot09();                           // 09
    virtual void Slot0A();                           // 0A
    virtual void Slot0B();                           // 0B
    virtual void ReadFormId(std::uint32_t* a_out);   // 0C
};

struct Loader_815f70 : LoaderBase_815f70
{
    explicit Loader_815f70(LoadBuffer_815f70* a_buf);  // callee at 0x7abae0
    ~Loader_815f70();                                  // callee at 0x7abb00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Loader_815f70) == 0x18, "Loader_815f70 size");

struct Entry_815f70
{
    void*         form00;   // 00
    std::uint64_t field08;  // 08
    std::uint64_t field10;  // 10
    std::uint32_t val18;    // 18
    std::uint32_t val1C;    // 1C
};
static_assert(offsetof(Entry_815f70, field08) == 0x08, "Entry_815f70::field08 offset");
static_assert(offsetof(Entry_815f70, field10) == 0x10, "Entry_815f70::field10 offset");
static_assert(offsetof(Entry_815f70, val18) == 0x18, "Entry_815f70::val18 offset");
static_assert(offsetof(Entry_815f70, val1C) == 0x1C, "Entry_815f70::val1C offset");
static_assert(sizeof(Entry_815f70) == 0x20, "Entry_815f70 size");

struct EntryArray_815f70
{
    bool Alloc_ce0cd0(std::uint32_t a_cap, std::uint32_t a_elemSize);  // callee at 0xce0cd0
    bool Realloc_ce0d50(
        std::uint32_t a_newCap,
        std::uint32_t a_oldSize,
        std::uint32_t a_front,
        std::uint32_t a_shift,
        std::uint32_t a_elemSize);  // callee at 0xce0d50

    // Resizes the backing array to a_newSize elements when growing beyond capacity.
    void Resize(std::uint32_t a_newSize)
    {
        bool ok = true;
        if (a_newSize != 0u && a_newSize != size10 && a_newSize > cap08) {
            if (cap08 == 0u) {
                ok = Alloc_ce0cd0(a_newSize, sizeof(Entry_815f70));
            } else {
                ok = Realloc_ce0d50(a_newSize, size10, 0u, 0u, sizeof(Entry_815f70));
            }
        }
        if (ok) {
            size10 = a_newSize;
        }
    }

    Entry_815f70* data00;  // 00
    std::uint32_t cap08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t size10;  // 10
};
static_assert(offsetof(EntryArray_815f70, cap08) == 0x08, "EntryArray_815f70::cap08 offset");
static_assert(offsetof(EntryArray_815f70, size10) == 0x10, "EntryArray_815f70::size10 offset");
static_assert(sizeof(EntryArray_815f70) == 0x18, "EntryArray_815f70 size");

struct Owner_815f70
{
    void LoadBase_854f90(LoadBuffer_815f70* a_buf);  // callee at 0x854f90

    std::uint64_t     unk00;     // 00
    std::uint64_t     unk08;     // 08
    RefObj_815f70*    refObj10;  // 10
    EntryArray_815f70 items18;   // 18
};
static_assert(offsetof(Owner_815f70, refObj10) == 0x10, "Owner_815f70::refObj10 offset");
static_assert(offsetof(Owner_815f70, items18) == 0x18, "Owner_815f70::items18 offset");

void Function815f70(Owner_815f70* a_self, LoadBuffer_815f70* a_buf);  // compared: 0x815f70
