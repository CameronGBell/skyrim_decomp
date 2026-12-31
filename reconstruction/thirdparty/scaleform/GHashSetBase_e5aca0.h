// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names through GHashSetBase.h; thirdparty/scaleform/HashTypes_dec410.h and thirdparty/scaleform/HashTypes_e573a0.h, labelled there; an FO4 sibling body similar to operator!=, named below).
// Code origin: adapted from the community header cited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase_e5aca0: STANDIN GUESS(low); the community GHashSetBase with an address suffix, because the merged GHashSetBase.h leaves the members below out
// Assign, IsEmpty, GetSize, SetCapacity, const_iterator, iterator, IsEnd, operator*, operator++, operator==, operator!=, hash, index, a_memAddr, a_src, a_newSize, newRawSize, a_hash, a_index, a_it: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// begin, end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEntry: from GHashSetBase.h, labelled there; here for a constant set
// BaseType, C, HashF, Allocator, Entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// first, it: GUESS(low)
// CountedSet_e5aca0, StringSet_e5aca0: STANDIN GUESS(low); the game's own names for these types are not known
// GHashSetBase, GHashsetCachedEntry, SetRawCapacity, Add, Clear, table, entryCount, sizeMask, SPInt: from GHashSetBase.h, labelled there
// HashTypes_dec410, HashTypes_e573a0, Table, Container, ValueType, NodeHashF, AutoHashAllocator, value, UPInt: from the included headers, labelled there
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT): :22 to :80 (const_iterator with operator*, operator++, operator== and operator!=), :209 (Assign), :235 (IsEmpty), :370 (GetSize), :389 (SetCapacity), :398 to :424 (begin, end)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:1191 resembles operator!= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "GHashSetBase.h"
#include "HashTypes_dec410.h"
#include "HashTypes_e573a0.h"

// The library's hash table with the members that copy another table.
template <class C, class HashF, class Allocator, class Entry = GHashsetCachedEntry<C, HashF>>
class GHashSetBase_e5aca0 : public GHashSetBase<C, HashF, Allocator, Entry>
{
public:
    using BaseType = GHashSetBase<C, HashF, Allocator, Entry>;

    // Walks over the used places of a table.
    struct const_iterator
    {
        // Names a place.
        const_iterator(const GHashSetBase_e5aca0* a_hash, SPInt a_index) :
            hash(a_hash),
            index(a_index)
        {}

        // The value at this place.
        const C& operator*() const { return hash->GetEntry(index).value; }

        // Goes to the next used place.
        void operator++()
        {
            if (index <= static_cast<SPInt>(hash->table->sizeMask)) {
                ++index;
                while (static_cast<UPInt>(index) <= hash->table->sizeMask && hash->GetEntry(index).IsEmpty()) {
                    ++index;
                }
            }
        }

        // Two walks that are over are equal, whatever they went over.
        bool operator==(const const_iterator& a_it) const
        {
            if (IsEnd() && a_it.IsEnd()) {
                return true;
            }
            return hash == a_it.hash && index == a_it.index;
        }

        // The opposite of operator==.
        bool operator!=(const const_iterator& a_it) const { return !(*this == a_it); }

        // Tells whether the walk is over.
        bool IsEnd() const { return !hash || !hash->table || index > static_cast<SPInt>(hash->table->sizeMask); }

        const GHashSetBase_e5aca0* hash;   // 00
        SPInt                      index;  // 08
    };

    // The same for a table that may change.
    struct iterator : const_iterator
    {
        // Names a place.
        iterator(GHashSetBase_e5aca0* a_hash, SPInt a_index) :
            const_iterator(a_hash, a_index)
        {}
    };

    // Replaces the contents by copies of the values of another table.
    void Assign(void* a_memAddr, const GHashSetBase_e5aca0& a_src)
    {
        this->Clear();
        if (!a_src.IsEmpty()) {
            SetCapacity(a_memAddr, a_src.GetSize());
            for (const_iterator it = a_src.begin(); it != a_src.end(); ++it) {
                this->Add(a_memAddr, *it);
            }
        }
    }

    // Tells whether there is no value.
    bool IsEmpty() const { return !this->table || this->table->entryCount == 0; }

    // The number of values.
    UPInt GetSize() const { return !this->table ? 0 : this->table->entryCount; }

    // Makes room for a number of values, with a quarter more places than values.
    // NOTE: original compares the places with the number of values in the table, not with its places.
    void SetCapacity(void* a_memAddr, UPInt a_newSize)
    {
        const UPInt newRawSize = a_newSize * 5 / 4;
        if (newRawSize <= GetSize()) {
            return;
        }
        this->SetRawCapacity(a_memAddr, newRawSize);
    }

    // The first used place.
    iterator begin()
    {
        if (!this->table) {
            return iterator(nullptr, 0);
        }
        UPInt first = 0;
        while (first <= this->table->sizeMask && GetEntry(first).IsEmpty()) {
            ++first;
        }
        return iterator(this, first);
    }

    // The first used place of a constant table.
    const_iterator begin() const { return const_cast<GHashSetBase_e5aca0*>(this)->begin(); }

    // The end of every walk.
    iterator end() { return iterator(nullptr, 0); }

    // The end of every walk over a constant table.
    const_iterator end() const { return const_cast<GHashSetBase_e5aca0*>(this)->end(); }

    // Finds an entry by its place in the table.
    const Entry& GetEntry(UPInt a_index) const { return reinterpret_cast<const Entry*>(this->table + 1)[a_index]; }
};

using CountedSet_e5aca0 = GHashSetBase_e5aca0<HashTypes_dec410::Table::Container::ValueType, HashTypes_dec410::Table::Container::ValueType::NodeHashF, AutoHashAllocator<0x2>>;
using StringSet_e5aca0 = GHashSetBase_e5aca0<HashTypes_e573a0::Table::Container::ValueType, HashTypes_e573a0::Table::Container::ValueType::NodeHashF, AutoHashAllocator<0x2>>;
