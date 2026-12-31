// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a hash-set entry removal routine keyed by a tagged string or virtual font name and flags.
// Functiondfc3a0, StrDesc_dfc3a0, Font_dfc3a0, FontHolder_dfc3a0, EntryKey_dfc3a0, Bucket_dfc3a0, TableData_dfc3a0, TableOwner_dfc3a0, HashString_dfc3a0, EqualsEntry_dfc3a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StrDesc_dfc3a0 {
    std::uint64_t size00;
    std::uint32_t unk08;
    char data0C[1];
};

static_assert(offsetof(StrDesc_dfc3a0, data0C) == 0x0C, "StrDesc_dfc3a0::data0C offset");

struct Font_dfc3a0 {
    virtual ~Font_dfc3a0();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void Vfn18();
    virtual void Vfn20();
    virtual void Vfn28();
    virtual void Vfn30();
    virtual void Vfn38();
    virtual void Vfn40();
    virtual void Vfn48();
    virtual void Vfn50();
    virtual void Vfn58();
    virtual void Vfn60();
    virtual void Vfn68();
    virtual void Vfn70();
    virtual const char* GetName() const;

    std::uint8_t unk08[0x14];
    std::uint32_t flags1C;
};

static_assert(offsetof(Font_dfc3a0, flags1C) == 0x1C, "Font_dfc3a0::flags1C offset");

struct FontHolder_dfc3a0 {
    std::uint8_t unk00[0x18];
    Font_dfc3a0* font18;
};

static_assert(offsetof(FontHolder_dfc3a0, font18) == 0x18, "FontHolder_dfc3a0::font18 offset");

struct EntryKey_dfc3a0 {
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint32_t unk14;
    std::uintptr_t strDesc18;
    std::uint8_t unk20[0x10];
    FontHolder_dfc3a0* holder30;
};

static_assert(offsetof(EntryKey_dfc3a0, flags10) == 0x10, "EntryKey_dfc3a0::flags10 offset");
static_assert(offsetof(EntryKey_dfc3a0, strDesc18) == 0x18, "EntryKey_dfc3a0::strDesc18 offset");
static_assert(offsetof(EntryKey_dfc3a0, holder30) == 0x30, "EntryKey_dfc3a0::holder30 offset");

struct Bucket_dfc3a0 {
    void Clear() { nextInChain00 = -2; }

    std::intptr_t nextInChain00;
    std::intptr_t hashIndex08;
    EntryKey_dfc3a0* value10;
};

static_assert(offsetof(Bucket_dfc3a0, hashIndex08) == 0x08, "Bucket_dfc3a0::hashIndex08 offset");
static_assert(offsetof(Bucket_dfc3a0, value10) == 0x10, "Bucket_dfc3a0::value10 offset");
static_assert(sizeof(Bucket_dfc3a0) == 0x18, "Bucket_dfc3a0 size");

struct TableData_dfc3a0 {
    std::uint64_t entryCount00;
    std::uint64_t sizeMask08;
    Bucket_dfc3a0 entries10[1];
};

static_assert(offsetof(TableData_dfc3a0, sizeMask08) == 0x08, "TableData_dfc3a0::sizeMask08 offset");
static_assert(offsetof(TableData_dfc3a0, entries10) == 0x10, "TableData_dfc3a0::entries10 offset");

struct TableOwner_dfc3a0 {
    std::uint8_t unk00[0x10];
    TableData_dfc3a0* table10;
    std::uint8_t unk18[0x18];
    EntryKey_dfc3a0* sentinel30;
};

static_assert(offsetof(TableOwner_dfc3a0, table10) == 0x10, "TableOwner_dfc3a0::table10 offset");
static_assert(offsetof(TableOwner_dfc3a0, sentinel30) == 0x30, "TableOwner_dfc3a0::sentinel30 offset");

std::uint64_t HashString_dfc3a0(const char* a_text, std::size_t a_length, std::uint32_t a_seed);
bool EqualsEntry_dfc3a0(EntryKey_dfc3a0* const* a_lhs, EntryKey_dfc3a0* const* a_rhs);

void Functiondfc3a0(TableOwner_dfc3a0* a_self, EntryKey_dfc3a0* a_entry);
