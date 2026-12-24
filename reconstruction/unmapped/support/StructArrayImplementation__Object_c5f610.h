// Source exposure: mixed (CrashLogger PDB name; the pinned image listing and its type information).
// Code origin: independently reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// StructArrayImplementation__Object: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrayColumn, ColumnEntry, ColumnSet, FindColumn_c5ec50, ReadColumn23, ReadColumn19, ReadColumn21, ReadColumn13, ReadColumn11, ReadColumn9, Read9, Read11, Read13, Read19, Read21, Read23, Unk00 through Unk22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayColumn
{
    virtual void Unk00() = 0;
    virtual void Unk01() = 0;
    virtual void Unk02() = 0;
    virtual void Unk03() = 0;
    virtual void Unk04() = 0;
    virtual void Unk05() = 0;
    virtual void Unk06() = 0;
    virtual void Unk07() = 0;
    virtual void Unk08() = 0;
    virtual std::uintptr_t Read9(std::int32_t index) = 0;
    virtual void Unk10() = 0;
    virtual std::uintptr_t Read11(std::int32_t index) = 0;
    virtual void Unk12() = 0;
    virtual std::uintptr_t Read13(std::int32_t index) = 0;
    virtual void Unk14() = 0;
    virtual void Unk15() = 0;
    virtual void Unk16() = 0;
    virtual void Unk17() = 0;
    virtual void Unk18() = 0;
    virtual std::uintptr_t Read19(std::int32_t index) = 0;
    virtual void Unk20() = 0;
    virtual std::uintptr_t Read21(std::int32_t index) = 0;
    virtual void Unk22() = 0;
    virtual std::uintptr_t Read23(std::int32_t index) = 0;
};

struct ColumnEntry
{
    std::uint64_t unk00;
    ArrayColumn* column;  // 0x08
};
static_assert(offsetof(ColumnEntry, column) == 0x08, "column");

struct ColumnSet
{
    std::uint64_t unk00[2];
    ColumnEntry* entries;  // 0x10
};
static_assert(offsetof(ColumnSet, entries) == 0x10, "entries");
std::int32_t FindColumn_c5ec50(ColumnSet* columns, const void* key);

class StructArrayImplementation__Object
{
public:
    std::uintptr_t ReadColumn23(const void* key);  // compared: 0xc5f610
    std::uintptr_t ReadColumn19(const void* key);  // compared: 0xc5f730
    std::uintptr_t ReadColumn21(const void* key);  // compared: 0xc5f8d0
    std::uintptr_t ReadColumn13(const void* key);  // compared: 0xc5f9e0
    std::uintptr_t ReadColumn11(const void* key);  // compared: 0xc5fab0
    std::uintptr_t ReadColumn9(const void* key);  // compared: 0xc5fb60

    std::uint64_t unk00[2];
    ColumnSet* columns;  // 0x10
    std::int32_t index;  // 0x18
};
static_assert(offsetof(StructArrayImplementation__Object, columns) == 0x10, "columns");
static_assert(offsetof(StructArrayImplementation__Object, index) == 0x18, "index");
