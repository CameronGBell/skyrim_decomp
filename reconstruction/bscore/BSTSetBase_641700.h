// Source exposure: mixed (Skyrim LE symbol map; community headers; the pinned image listing; sibling game-code names through BSTScatterTableKernel_12b7770.h).
// Code origin: written from the pinned image listing; the removal loop follows this author's own unit for 0x3c9b90 (unmapped/support/ScatterTable3c9b90), not merged yet (open pull request 3683).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSetBase_641700, RemoveElement, ConditionalRemoveAt, AlwaysMatchFunctor, MagicItem: SYMBOLS(tesv-2013-map) STANDIN; the suffix is the address
// CRC32Calculator, CRC32Calculator::SizeOf64: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the hash function, a callee at 0xce25f0
// BSTScatterTableKernel, uiSize, uiFree: declared in the included BSTScatterTableKernel_12b7770.h, labelled there
// BSTSetEntry_641700, BSTSetTraits_641700, BSTSetTable_641700, BSTSetHashPolicy_641700, HashKey, key, pNext, pSentinel, pTable, table, unk00, unk18, Key, HashPolicy, Functor, a_crc, a_data, a_table, a_hash, a_key, a_functor: GUESS(low)
// Adapted bodies: the removal loop, from 0x3c9b90 (unmapped/support/ScatterTable3c9b90)
#pragma once

#include "BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

class MagicItem;

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

// One slot of a set. A free slot has no next entry.
template <class Key>
struct BSTSetEntry_641700
{
    Key key;                    // 00
    BSTSetEntry_641700* pNext;  // 08
};
static_assert(sizeof(BSTSetEntry_641700<MagicItem*>) == 0x10, "BSTSetEntry_641700 size");

template <class Key>
struct BSTSetTraits_641700
{
    using EntryType = BSTSetEntry_641700<Key>;
};

// The hash table of a set. Colliding entries are chained; the last entry of a chain points to pSentinel.
template <class Key>
class BSTSetTable_641700 : public BSTScatterTableKernel<BSTSetTraits_641700<Key>>
{
public:
    using EntryType = BSTSetEntry_641700<Key>;

    // Accepts any entry.
    struct AlwaysMatchFunctor
    {
        bool operator()(const Key&) const { return true; }
    };

    // Finds a_key and takes its entry out of the chain when a_functor accepts it; tells whether it did.
    template <class Functor>
    bool ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key& a_key, const Functor& a_functor);

    EntryType* pSentinel;  // 10
    std::uint64_t unk18;   // 18
    EntryType* pTable;     // 20
};
static_assert(offsetof(BSTSetTable_641700<MagicItem*>, pSentinel) == 0x10, "BSTSetTable_641700::pSentinel offset");
static_assert(offsetof(BSTSetTable_641700<MagicItem*>, pTable) == 0x20, "BSTSetTable_641700::pTable offset");

// A set of keys. The merged BSTSet in bsscript/SkyrimVM_9da820.h has another body for RemoveElement, for the places
// that have it inlined, and its table is private.
template <class Key, class HashPolicy>
class BSTSetBase_641700
{
public:
    // Takes a_key out of the set; tells whether it was there.
    bool RemoveElement(const Key& a_key)
    {
        return table.ConditionalRemoveAt(table.pTable, HashPolicy::HashKey(a_key), a_key, typename BSTSetTable_641700<Key>::AlwaysMatchFunctor());
    }

    std::uint64_t unk00;            // 00
    BSTSetTable_641700<Key> table;  // 08
};

template <class Key>
template <class Functor>
inline bool BSTSetTable_641700<Key>::ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key& a_key, const Functor& a_functor)
{
    bool removed = false;
    if (a_table) {
        EntryType* entry = &a_table[a_hash & (this->uiSize - 1)];
        if (entry->pNext) {
            EntryType* previous = nullptr;
            bool found = false;
            do {
                if (entry->key == a_key) {
                    found = true;
                    removed = a_functor(entry->key);
                    if (removed) {
                        if (entry->pNext == pSentinel) {
                            if (previous) {
                                previous->pNext = pSentinel;
                            }
                            entry->pNext = nullptr;
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            EntryType* const next = entry->pNext;
                            entry->pNext = nullptr;
                            memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
                            next->pNext = nullptr;
                        }
                        ++this->uiFree;
                    }
                } else {
                    previous = entry;
                    entry = entry->pNext;
                }
            } while (!found && entry != pSentinel);
        }
    }
    return removed;
}

// Hashes the address of a magic item.
struct BSTSetHashPolicy_641700
{
    static std::uint32_t HashKey(MagicItem* a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        return hash;
    }
};
