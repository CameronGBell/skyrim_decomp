// Source exposure: mixed (community headers, CrashLogger PDB names through thirdparty/scaleform/GASRefCountCollector.h, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; hash-map iteration follows thirdparty/scaleform/GFxFontData_e1a190.h and GASObject_d12240.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) and GC ring collection uses thirdparty/scaleform/GASRefCountCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiond0fbb0, GASValue_d0fbb0, FunctionRef_d0fbb0, MemberEntry_d0fbb0, WatchEntry_d0fbb0, HashTableData_d0fbb0, HashTable_d0fbb0, HashMap_d0fbb0, GASObject_d0fbb0, CollectProto_d0fbb0, CollectChildren, ReleaseChildren, type, payload, function, localFrame, flags: GUESS(low)
// GHashSetBase, IsEnd, Begin, entryCount, sizeMask, nextInChain, entries, table, hash, index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GASRefCountCollector, GCNode: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GASRefCountCollector.h"

struct GASValue_d0fbb0
{
    void CollectChildren(GASRefCountCollector* a_collector);  // callee at 0xd0b530
    void ReleaseChildren(GASRefCountCollector* a_collector);  // callee at 0xd0b5b0

    std::uint8_t type;        // 00
    std::uint8_t unk01[7];    // 01
    void*        payload;     // 08
    void*        localFrame;  // 10
    std::uint8_t flags;       // 18
    std::uint8_t unk19[7];    // 19
};
static_assert(sizeof(GASValue_d0fbb0) == 0x20, "GASValue_d0fbb0 size");

struct FunctionRef_d0fbb0
{
    void CollectChildren(GASRefCountCollector* a_collector);  // callee at 0xd15850
    void ReleaseChildren(GASRefCountCollector* a_collector);  // callee at 0xd159d0

    GCNode*      function;    // 00
    GCNode*      localFrame;  // 08
    std::uint8_t flags;       // 10
    std::uint8_t unk11[7];    // 11
};
static_assert(sizeof(FunctionRef_d0fbb0) == 0x18, "FunctionRef_d0fbb0 size");

struct MemberEntry_d0fbb0
{
    std::int64_t    nextInChain;  // 00
    std::uint64_t   name;         // 08
    GASValue_d0fbb0 value;        // 10
};
static_assert(sizeof(MemberEntry_d0fbb0) == 0x30, "MemberEntry_d0fbb0 size");

struct WatchEntry_d0fbb0
{
    std::int64_t       nextInChain;  // 00
    std::uint64_t      name;         // 08
    FunctionRef_d0fbb0 callback;     // 10
    GASValue_d0fbb0    userData;     // 28
};
static_assert(sizeof(WatchEntry_d0fbb0) == 0x48, "WatchEntry_d0fbb0 size");

template <class Entry>
struct HashTableData_d0fbb0
{
    std::size_t entryCount;  // 00
    std::size_t sizeMask;    // 08
    Entry       entries[1];  // 10
};

template <class Entry>
struct HashTable_d0fbb0
{
    struct Iterator
    {
        Iterator(HashTable_d0fbb0* a_hash, std::int64_t a_index) : hash(a_hash), index(a_index) {}

        bool IsEnd() const
        {
            return !hash || !hash->table || index > static_cast<std::int64_t>(hash->table->sizeMask);
        }

        Entry& operator*() const { return hash->table->entries[index]; }

        void operator++()
        {
            if (index <= static_cast<std::int64_t>(hash->table->sizeMask)) {
                ++index;
                while (static_cast<std::size_t>(index) <= hash->table->sizeMask &&
                       hash->table->entries[index].nextInChain == -2) {
                    ++index;
                }
            }
        }

        HashTable_d0fbb0* hash;   // 00
        std::int64_t      index;  // 08
    };

    Iterator Begin()
    {
        if (!table) {
            return Iterator(nullptr, 0);
        }
        std::int64_t idx = 0;
        while (static_cast<std::size_t>(idx) <= table->sizeMask && table->entries[idx].nextInChain == -2) {
            ++idx;
        }
        return Iterator(this, idx);
    }

    HashTableData_d0fbb0<Entry>* table;  // 00
};

template <class Entry>
struct HashMap_d0fbb0
{
    struct Iterator : public HashTable_d0fbb0<Entry>::Iterator
    {
        Iterator(const typename HashTable_d0fbb0<Entry>::Iterator& a_other) :
            HashTable_d0fbb0<Entry>::Iterator(a_other)
        {
        }
    };

    Iterator Begin() { return Iterator(hash.Begin()); }

    HashTable_d0fbb0<Entry> hash;  // 00
};

struct GASObject_d0fbb0
{
    std::uint64_t                     unk00[6];        // 00
    GCNode*                           proto;           // 30
    HashMap_d0fbb0<MemberEntry_d0fbb0> members;        // 38
    FunctionRef_d0fbb0                resolveHandler;  // 40
    HashMap_d0fbb0<WatchEntry_d0fbb0>* watchpoints;    // 58
};
static_assert(offsetof(GASObject_d0fbb0, proto) == 0x30, "proto offset");
static_assert(offsetof(GASObject_d0fbb0, members) == 0x38, "members offset");
static_assert(offsetof(GASObject_d0fbb0, resolveHandler) == 0x40, "resolveHandler offset");
static_assert(offsetof(GASObject_d0fbb0, watchpoints) == 0x58, "watchpoints offset");

inline void CollectProto_d0fbb0(GCNode* a_child, GASRefCountCollector* a_collector)
{
    const std::uint32_t rc = a_child->DropReference();
    if (!a_child->InRing(rc)) {
        a_child->LinkBeforeRoot(a_collector);
        a_collector->root = a_child;
        a_child->refCount |= GCNode::kInRing;
    }
}

void Functiond0fbb0(GASObject_d0fbb0* a_this, GASRefCountCollector* a_collector);  // compared: 0xd0fbb0
