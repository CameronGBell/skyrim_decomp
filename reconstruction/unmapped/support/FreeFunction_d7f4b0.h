// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond7f4b0, StringData_d7f4b0, String_d7f4b0, Entry_d7f4b0, TableData_d7f4b0, Table_d7f4b0, Iter_d7f4b0, HashString_cfe240, CompareString_cfe2f0: GUESS(low) STANDIN
// sizeFlags, refCount, data, bits, GetData, nextInChain, hashValue, key, value, entryCount, sizeMask, entries, table00, FindIndexCore, table, index, a_str, a_len, a_seed, a_lhs, a_rhs, a_table, a_out, a_key, keyData, hash, bucket, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringData_d7f4b0
{
    std::size_t  sizeFlags;  // 00
    std::int32_t refCount;   // 08
    char         data[1];    // 0C
};
static_assert(offsetof(StringData_d7f4b0, data) == 0x0C, "StringData_d7f4b0::data offset");

struct String_d7f4b0
{
    // Strips the low flag bits to obtain the underlying string buffer header.
    const StringData_d7f4b0* GetData() const
    {
        return reinterpret_cast<const StringData_d7f4b0*>(bits & ~static_cast<std::uintptr_t>(3u));
    }

    std::uintptr_t bits;  // 00
};
static_assert(sizeof(String_d7f4b0) == 0x08, "String_d7f4b0 size");

struct Entry_d7f4b0
{
    std::int64_t  nextInChain;  // 00
    std::size_t   hashValue;    // 08
    String_d7f4b0 key;          // 10
    std::uint64_t value;        // 18
};
static_assert(offsetof(Entry_d7f4b0, hashValue) == 0x08, "Entry_d7f4b0::hashValue offset");
static_assert(offsetof(Entry_d7f4b0, key) == 0x10, "Entry_d7f4b0::key offset");
static_assert(sizeof(Entry_d7f4b0) == 0x20, "Entry_d7f4b0 size");

struct TableData_d7f4b0
{
    std::size_t  entryCount;  // 00
    std::size_t  sizeMask;    // 08
    Entry_d7f4b0 entries[1];  // 10
};
static_assert(offsetof(TableData_d7f4b0, sizeMask) == 0x08, "TableData_d7f4b0::sizeMask offset");
static_assert(offsetof(TableData_d7f4b0, entries) == 0x10, "TableData_d7f4b0::entries offset");

std::size_t HashString_cfe240(const char* a_str, std::size_t a_len, std::size_t a_seed);  // callee: 0xcfe240
int         CompareString_cfe2f0(const char* a_lhs, const char* a_rhs);                   // callee: 0xcfe2f0

struct Table_d7f4b0
{
    // Searches the hash chain for a_key and returns its entry index, or -1 if absent.
    std::int64_t FindIndexCore(const String_d7f4b0& a_key) const
    {
        if (!table00) {
            return -1;
        }
        const StringData_d7f4b0* const keyData = a_key.GetData();
        const std::size_t              hash = HashString_cfe240(keyData->data, keyData->sizeFlags & 0x7FFFFFFFFFFFFFFFULL, 0x1505u);
        const std::size_t              bucket = hash & table00->sizeMask;
        const Entry_d7f4b0*            entry = &table00->entries[bucket];
        std::int64_t                   index = static_cast<std::int64_t>(bucket);
        if (entry->nextInChain == -2 || entry->hashValue != bucket) {
            return -1;
        }
        for (;;) {
            if (entry->hashValue == bucket && CompareString_cfe2f0(entry->key.GetData()->data, a_key.GetData()->data) == 0) {
                return index;
            }
            index = entry->nextInChain;
            if (index == -1) {
                return -1;
            }
            entry = &table00->entries[index];
        }
    }

    const TableData_d7f4b0* table00;  // 00
};
static_assert(sizeof(Table_d7f4b0) == 0x08, "Table_d7f4b0 size");

struct Iter_d7f4b0
{
    const Table_d7f4b0* table;  // 00
    std::int64_t        index;  // 08
};
static_assert(offsetof(Iter_d7f4b0, index) == 0x08, "Iter_d7f4b0::index offset");
static_assert(sizeof(Iter_d7f4b0) == 0x10, "Iter_d7f4b0 size");

Iter_d7f4b0* Functiond7f4b0(const Table_d7f4b0* a_table, Iter_d7f4b0* a_out, const String_d7f4b0* a_key);  // compared: 0xd7f4b0
