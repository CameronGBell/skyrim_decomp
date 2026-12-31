// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the community header cited below, through GHashSetBase.h, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashSlot_d7bd60, ReleaseTable_d7bd60, a_set, slot, entry, lastIndex: GUESS(low)
// HashTypes_d7a800, Table, Container, BaseType, GHashSetBase, C, HashF, Allocator, Entry, GetEntry, IsEmpty, Clear, Free, table, sizeMask, UPInt: from HashTypes_d7a800.h and the headers it includes, labelled there
// Adapted bodies: ReleaseTable_d7bd60 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:191 (MIT).
#pragma once

#include "GHashSetBase.h"
#include "HashTypes_d7a800.h"

// One place of a hash table. Only a place in use holds an entry that must be destroyed.
template <class Entry>
struct HashSlot_d7bd60
{
    // Destroys the entry when the place is in use.
    void Clear() const
    {
        if (!entry.IsEmpty()) {
            entry.Clear();
        }
    }

    Entry& entry;
};

// Empties every place of a set and gives its table back. The destructor and Clear of the sets with string keys share it.
template <class C, class HashF, class Allocator, class Entry>
inline void ReleaseTable_d7bd60(GHashSetBase<C, HashF, Allocator, Entry>& a_set)
{
    if (a_set.table) {
        const UPInt lastIndex = a_set.table->sizeMask;
        for (UPInt i = 0; i <= lastIndex; ++i) {
            const HashSlot_d7bd60<Entry> slot = { a_set.GetEntry(i) };
            slot.Clear();
        }
        Allocator::Free(a_set.table);
        a_set.table = nullptr;
    }
}

// The set behind the map from a string to a byte. The insert at 0xd7a800 grows it through 0xd83c40, which ends with this destructor.
template <>
HashTypes_d7a800::Table::Container::BaseType::~GHashSetBase();  // compared: 0xd7bd60
