// Source exposure: mixed (the pinned image listing; community headers; merged units of this folder; CrashLogger PDB names through the included headers).
// Code origin: adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// nextInChain, entryCount, sizeMask, RemoveAlt, IsEmpty, IsEndOfChain, Clear, table: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged GASObject_d12240.h
// WatchTable_d13860, WatchTable_d13860::Remove, RemoveCaseSensitive, RemoveCaseInsensitive, WatchEntry, WatchTableData, NoCaseKey, HashOf, IsEqual, entries, name, value: GUESS(low)
// index, entry, naturalIndex, prevIndex, second, key, kEmpty, kEndOfChain, a_key, a_name, a_entryName, a_caseSensitive, a_source: GUESS(low)
// GASString, GASStringNode: from GASStringNode_d0aa20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GASStringNode_d0aa20.h"

// One place of the table: its link in the chain, the name and what is kept for the name.
struct WatchEntry
{
    static constexpr std::int64_t kEmpty = -2;
    static constexpr std::int64_t kEndOfChain = -1;

    WatchEntry(const WatchEntry& a_source);  // callee at 0xd10e50

    // Whether the place holds nothing.
    bool IsEmpty() const { return nextInChain == kEmpty; }
    // Whether nothing follows in the chain.
    bool IsEndOfChain() const { return nextInChain == kEndOfChain; }
    // Releases the name and the value and marks the place empty.
    void Clear();  // callee at 0xd12160

    std::int64_t  nextInChain;    // 00
    GASString     name;           // 08
    std::uint64_t value[7];       // 10; copied and released by the callees above
};
static_assert(sizeof(WatchEntry) == 0x48, "WatchEntry size");

// The allocation of a table: the counts and then the places.
struct WatchTableData
{
    std::size_t entryCount;  // 00
    std::size_t sizeMask;    // 08
    WatchEntry  entries[1];  // 10
};

// Refers to a name whose case does not matter.
struct NoCaseKey
{
    const GASString* name;  // 00
};

inline std::size_t HashOf(const GASString& a_key) { return a_key.node->hash; }
inline std::size_t HashOf(const NoCaseKey& a_key) { return a_key.name->node->hash; }

inline bool IsEqual(const GASString& a_entryName, const GASString& a_key) { return a_entryName.node == a_key.node; }

// Compares the lower-case twins of both names; the key has its twin already.
inline bool IsEqual(const GASString& a_entryName, const NoCaseKey& a_key)
{
    if (!a_entryName.node->lowercase) {
        a_entryName.node->ResolveLowercase();
    }
    return a_key.name->node->lowercase == a_entryName.node->lowercase;
}

// The hash table that a script object keeps for some of its member names, at offset 38 of the object. Going by its caller
// at 0xd14870 these are the names that a script watches.
class WatchTable_d13860
{
public:
    void Remove(const GASString& a_name, bool a_caseSensitive);  // compared: 0xd13860

    void RemoveCaseSensitive(const GASString& a_name) { RemoveAlt(a_name); }

    // Makes the lower-case twin of the name first if it has none.
    void RemoveCaseInsensitive(const GASString& a_name)
    {
        const NoCaseKey key{ &a_name };
        if (!a_name.node->lowercase) {
            a_name.node->ResolveLowercase();
        }
        RemoveAlt(key);
    }

    // Takes the entry of the key out of its chain.
    template <class K>
    void RemoveAlt(const K& a_key)
    {
        if (!table) {
            return;
        }
        std::int64_t      index = static_cast<std::int64_t>(HashOf(a_key) & table->sizeMask);
        WatchEntry*      entry = &table->entries[index];
        if (entry->IsEmpty() || (entry->name.node->hash & table->sizeMask) != static_cast<std::size_t>(index)) {
            return;
        }
        const std::int64_t naturalIndex = index;
        std::int64_t       prevIndex = WatchEntry::kEndOfChain;
        while ((entry->name.node->hash & table->sizeMask) != static_cast<std::size_t>(naturalIndex) || !IsEqual(entry->name, a_key)) {
            prevIndex = index;
            index = entry->nextInChain;
            if (index == WatchEntry::kEndOfChain) {
                return;
            }
            entry = &table->entries[index];
        }
        if (naturalIndex == index) {
            // The head of a chain stays in its place: the second member moves into it.
            if (!entry->IsEndOfChain()) {
                WatchEntry* second = &table->entries[entry->nextInChain];
                entry->Clear();
                new (entry) WatchEntry(*second);
                entry = second;
            }
        } else {
            table->entries[prevIndex].nextInChain = entry->nextInChain;
        }
        entry->Clear();
        --table->entryCount;
    }

    WatchTableData* table;  // 00
};
