// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from FreeFunction_d30c00.h and .cpp (CC0-1.0), using the lock from FreeFunction_de8510.h and this table's observed key layout.
// SPDX-License-Identifier: CC0-1.0
// Functiondf4360, Key_df4360, Value_df4360, Entry_df4360, Table_df4360, HashSet_df4360, ConstIter_df4360, Map_df4360: GUESS(low) STANDIN; slot scans and a stored hash
// ClearSet_df4360, SetRawCapacity_df4360, AddValue_df4360, CopyValues: GUESS(low); hash table operations as in FreeFunction_d30c00.h
// Assign, GetSize, Begin, IsEnd, hash, key, nextInChain00, value10, entryCount00, sizeMask08, entries10, hash00, index08, table00, set, lock: GUESS(low); occupied entries, traversal and locking as in the two credited units
// CritSec_de8510, Locker_de8510: from FreeFunction_de8510.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_de8510.h"

struct Key_df4360
{
    std::uint8_t unk00[0x10];
    std::int32_t hash;
};

struct Value_df4360
{
    Key_df4360* key;
};

struct Entry_df4360
{
    std::intptr_t nextInChain00;  // 00
    std::uint64_t reserved08;     // 08
    Value_df4360  value10;        // 10
};
static_assert(sizeof(Entry_df4360) == 0x18, "Entry_df4360 size");

struct Table_df4360
{
    std::size_t  entryCount00;  // 00
    std::size_t  sizeMask08;    // 08
    Entry_df4360 entries10[1];  // 10
};

struct HashSet_df4360;

struct ConstIter_df4360
{
    const HashSet_df4360* hash00;   // 00
    std::intptr_t         index08;  // 08

    // A default iterator represents the end.
    ConstIter_df4360() : hash00(nullptr), index08(0) {}
    // Record the first occupied slot.
    ConstIter_df4360(const HashSet_df4360* a_hash, std::intptr_t a_index) : hash00(a_hash), index08(a_index) {}

    bool                IsEnd() const;
    const Value_df4360& operator*() const;
    void                operator++();
};
static_assert(sizeof(ConstIter_df4360) == 0x10, "ConstIter_df4360 size");

struct HashSet_df4360
{
    Table_df4360* table00;  // 00

    void Assign(const HashSet_df4360& from);

    // Count occupied entries.
    std::size_t GetSize() const { return table00 == nullptr ? 0 : table00->entryCount00; }

    // Skip unused slots at the start of the table.
    ConstIter_df4360 Begin() const
    {
        if (table00 == nullptr) {
            return ConstIter_df4360();
        }
        std::intptr_t index = 0;
        while (static_cast<std::size_t>(index) <= table00->sizeMask08 &&
               table00->entries10[index].nextInChain00 == -2) {
            ++index;
        }
        return ConstIter_df4360(this, index);
    }
};
static_assert(sizeof(HashSet_df4360) == 0x08, "HashSet_df4360 size");

// Stop when the table ends or is detached.
inline bool ConstIter_df4360::IsEnd() const
{
    return hash00 == nullptr || hash00->table00 == nullptr ||
           index08 > static_cast<std::intptr_t>(hash00->table00->sizeMask08);
}

// Read the current slot.
inline const Value_df4360& ConstIter_df4360::operator*() const
{
    return hash00->table00->entries10[index08].value10;
}

// Advance past empty slots.
inline void ConstIter_df4360::operator++()
{
    if (index08 <= static_cast<std::intptr_t>(hash00->table00->sizeMask08)) {
        ++index08;
        while (static_cast<std::size_t>(index08) <= hash00->table00->sizeMask08 &&
               hash00->table00->entries10[index08].nextInChain00 == -2) {
            ++index08;
        }
    }
}

void ClearSet_df4360(HashSet_df4360* a_self);
void SetRawCapacity_df4360(HashSet_df4360* a_self, void* a_memAddr, std::size_t a_newSize);
void AddValue_df4360(HashSet_df4360* a_self, void* a_memAddr, const Value_df4360& a_value, std::size_t a_hash);

struct Map_df4360
{
    std::uint8_t unk00[0x30];
    HashSet_df4360 set;
    mutable CritSec_de8510 lock;
};

void Functiondf4360(Map_df4360* self, const Map_df4360& src);
