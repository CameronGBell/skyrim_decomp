// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through thirdparty/scaleform/GASRefCountCollector.h).
// Code origin: original reconstruction from the pinned image listing; GC ring handling uses thirdparty/scaleform/GASRefCountCollector.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Functiond10210, ValueSlot_d10210, FunctionRef_d10210, MemberEntry_d10210, WatchEntry_d10210, HashTableData_d10210, HashTable_d10210, HashMap_d10210, ScriptObject_d10210, MarkProto_d10210: GUESS(low)
// GASRefCountCollector, GCNode: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GASRefCountCollector.h"

struct ValueSlot_d10210
{
    void MarkChildren(GASRefCountCollector* a_collector);  // callee at 0xd0b670

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ValueSlot_d10210) == 0x20, "ValueSlot_d10210 size");

struct FunctionRef_d10210
{
    void MarkChildren(GASRefCountCollector* a_collector);  // callee at 0xd15c20

    GCNode*       first;   // 00
    GCNode*       second;  // 08
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(FunctionRef_d10210) == 0x18, "FunctionRef_d10210 size");

struct MemberEntry_d10210
{
    std::int64_t     nextSlot;  // 00
    std::uint64_t    key;       // 08
    ValueSlot_d10210 value;     // 10
};
static_assert(sizeof(MemberEntry_d10210) == 0x30, "MemberEntry_d10210 size");

struct WatchEntry_d10210
{
    std::int64_t       nextSlot;  // 00
    std::uint64_t      key;       // 08
    FunctionRef_d10210 callback;  // 10
    ValueSlot_d10210   userData;  // 28
};
static_assert(sizeof(WatchEntry_d10210) == 0x48, "WatchEntry_d10210 size");

template <class Entry>
struct HashTableData_d10210
{
    std::size_t entryCount;  // 00
    std::size_t mask;        // 08
    Entry       slots[1];    // 10
};

template <class Entry>
struct HashTable_d10210
{
    struct Iterator
    {
        Iterator(HashTable_d10210* a_owner, std::int64_t a_index) : owner(a_owner), index(a_index) {}

        bool IsAtEnd() const
        {
            return !owner || !owner->table || index > static_cast<std::int64_t>(owner->table->mask);
        }

        Entry& operator*() const { return owner->table->slots[index]; }

        void operator++()
        {
            if (index <= static_cast<std::int64_t>(owner->table->mask)) {
                ++index;
                while (static_cast<std::size_t>(index) <= owner->table->mask &&
                       owner->table->slots[index].nextSlot == -2) {
                    ++index;
                }
            }
        }

        HashTable_d10210* owner;  // 00
        std::int64_t      index;  // 08
    };

    Iterator Begin()
    {
        if (!table) {
            return Iterator(nullptr, 0);
        }
        std::int64_t idx = 0;
        while (static_cast<std::size_t>(idx) <= table->mask && table->slots[idx].nextSlot == -2) {
            ++idx;
        }
        return Iterator(this, idx);
    }

    HashTableData_d10210<Entry>* table;  // 00
};

template <class Entry>
struct HashMap_d10210
{
    struct Iterator : public HashTable_d10210<Entry>::Iterator
    {
        Iterator(const typename HashTable_d10210<Entry>::Iterator& a_other) :
            HashTable_d10210<Entry>::Iterator(a_other)
        {
        }
    };

    Iterator Begin() { return Iterator(hash.Begin()); }

    HashTable_d10210<Entry> hash;  // 00
};

struct ScriptObject_d10210
{
    std::uint64_t                      unk00[6];        // 00
    GCNode*                            proto;           // 30
    HashMap_d10210<MemberEntry_d10210> members;         // 38
    FunctionRef_d10210                 resolveHandler;  // 40
    HashMap_d10210<WatchEntry_d10210>* watchpoints;     // 58
};
static_assert(offsetof(ScriptObject_d10210, proto) == 0x30, "proto offset");
static_assert(offsetof(ScriptObject_d10210, members) == 0x38, "members offset");
static_assert(offsetof(ScriptObject_d10210, resolveHandler) == 0x40, "resolveHandler offset");
static_assert(offsetof(ScriptObject_d10210, watchpoints) == 0x58, "watchpoints offset");

inline void MarkProto_d10210(GCNode* a_child, GASRefCountCollector* a_collector)
{
    ++a_child->refCount;
    if ((a_child->refCount & GCNode::kStateMask) != 0) {
        a_child->refCount &= ~GCNode::kStateMask;
        if (a_child->InRing(a_child->refCount)) {
            a_child->Unlink();
            a_child->LinkBeforeRoot(a_collector);
        }
    }
}

void Functiond10210(ScriptObject_d10210* a_this, GASRefCountCollector* a_collector);  // compared: 0xd10210
