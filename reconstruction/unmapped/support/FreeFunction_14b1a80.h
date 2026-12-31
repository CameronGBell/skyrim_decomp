// Source exposure: mixed (the pinned image listing; bscore/BSSpinLockGuard_14b8dd0.h; leaves/ScopedCtx_147420.h; sibling scatter-table iterator via bscore/BSTHashMap_3dad50.h).
// Code origin: original reconstruction from the pinned image listing; Set_14b1a80 iterator adapted from the sibling cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function14b1a80, ScrapAlloc_14b1a80, TreeNode_14b1a80, BTreePolicy_14b1a80, ScrapSet_14b1a80, Table_14b1a80, HashMap_14b1a80, SetEntry_14b1a80, Set_14b1a80, Field160_14b1a80, Owner_14b1a80, Functor_14b1a80, g_sentinel_14b1a80: GUESS(low) STANDIN
// BSSpinLock, BSSpinLockGuard, ScopedCtx_147420: from included merged headers, labelled there
// Set_14b1a80::iterator, Set_14b1a80::begin, Set_14b1a80::end, Set_14b1a80::FirstUsedEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from src/f4staging/f4blk_140750000_9_f4.cpp:763
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../leaves/ScopedCtx_147420.h"

extern std::uint8_t g_sentinel_14b1a80;  // external: 0x20d65f0

struct ScrapAlloc_14b1a80
{
    ScrapAlloc_14b1a80();                   // callee: 0xce3f00
    ~ScrapAlloc_14b1a80();                  // callee: 0x61b1a0
    void* Allocate(std::size_t a_size);     // callee: 0xce3f70

    void* heap00;  // 00
};
static_assert(sizeof(ScrapAlloc_14b1a80) == 0x08, "ScrapAlloc_14b1a80 size");

struct TreeNode_14b1a80
{
    std::uint64_t     entries00[6];   // 00
    TreeNode_14b1a80* children30[7];  // 30
    std::uint32_t     entryCount68;   // 68
    std::uint32_t     unk6C;          // 6C
    std::uint64_t     unk70[2];       // 70
};
static_assert(offsetof(TreeNode_14b1a80, children30) == 0x30, "TreeNode_14b1a80::children30");
static_assert(offsetof(TreeNode_14b1a80, entryCount68) == 0x68, "TreeNode_14b1a80::entryCount68");
static_assert(sizeof(TreeNode_14b1a80) == 0x80, "TreeNode_14b1a80 size");

struct BTreePolicy_14b1a80 : ScrapAlloc_14b1a80
{
    BTreePolicy_14b1a80() : count08(0), nodeCapacity0C(6), root10(nullptr), freeNodes18(nullptr)
    {
        TreeNode_14b1a80* const node = static_cast<TreeNode_14b1a80*>(Allocate(sizeof(TreeNode_14b1a80)));
        node->entryCount68 = 0;
        node->children30[0] = nullptr;
        root10 = node;
    }

    ~BTreePolicy_14b1a80();  // callee: 0x1499650

    std::uint32_t     count08;         // 08
    std::uint32_t     nodeCapacity0C;  // 0C
    TreeNode_14b1a80* root10;          // 10
    TreeNode_14b1a80* freeNodes18;     // 18
};
static_assert(sizeof(BTreePolicy_14b1a80) == 0x20, "BTreePolicy_14b1a80 size");

struct ScrapSet_14b1a80
{
    BTreePolicy_14b1a80 policy00;  // 00
};
static_assert(sizeof(ScrapSet_14b1a80) == 0x20, "ScrapSet_14b1a80 size");

struct Table_14b1a80
{
    Table_14b1a80() : capacity04(0), free08(0), good0C(0), sentinel10(&g_sentinel_14b1a80), entries20(nullptr) {}
    ~Table_14b1a80();  // callee: 0x14c7680

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint32_t free08;      // 08
    std::uint32_t good0C;      // 0C
    void*         sentinel10;  // 10
    std::uint64_t unk18;       // 18
    void*         entries20;   // 20
};
static_assert(sizeof(Table_14b1a80) == 0x28, "Table_14b1a80 size");

struct HashMap_14b1a80
{
    std::uint64_t head00;   // 00
    Table_14b1a80 table08;  // 08
};
static_assert(sizeof(HashMap_14b1a80) == 0x30, "HashMap_14b1a80 size");

struct SetEntry_14b1a80
{
    bool IsEmpty() const { return next08 == nullptr; }

    std::uint64_t     key00;   // 00
    SetEntry_14b1a80* next08;  // 08
};
static_assert(sizeof(SetEntry_14b1a80) == 0x10, "SetEntry_14b1a80 size");

struct Set_14b1a80
{
    struct iterator
    {
        iterator(SetEntry_14b1a80* a_entry, SetEntry_14b1a80* a_last) : entry(a_entry), last(a_last) {}

        iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && entry->IsEmpty());
            return *this;
        }

        bool operator!=(const iterator& a_rhs) const { return entry != a_rhs.entry; }

        SetEntry_14b1a80* entry;  // 00
        SetEntry_14b1a80* last;   // 08
    };

    static SetEntry_14b1a80* FirstUsedEntry(SetEntry_14b1a80* a_entry, SetEntry_14b1a80* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (!a_entry->IsEmpty()) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    iterator begin() const
    {
        iterator first(nullptr, nullptr);
        SetEntry_14b1a80* const table = entries28;
        if (table) {
            first.entry = table;
            first.last = table + capacity0C;
            first.entry = FirstUsedEntry(first.entry, first.last);
        }
        return first;
    }

    iterator end() const
    {
        SetEntry_14b1a80* const last = entries28 ? entries28 + capacity0C : nullptr;
        return iterator(last, last);
    }

    std::uint32_t     unk00[3];    // 00
    std::uint32_t     capacity0C;  // 0C
    std::uint64_t     unk10[3];    // 10
    SetEntry_14b1a80* entries28;   // 28
};
static_assert(offsetof(Set_14b1a80, capacity0C) == 0x0C, "Set_14b1a80::capacity0C");
static_assert(offsetof(Set_14b1a80, entries28) == 0x28, "Set_14b1a80::entries28");

struct Field160_14b1a80
{
    void Function14c3f20(HashMap_14b1a80** a_mapPtr);  // callee: 0x14c3f20

    std::uint64_t unk00;  // 00
};

struct Owner_14b1a80
{
    void Collect14c3f20(HashMap_14b1a80* a_map)
    {
        BSSpinLockGuard innerLock(lockC0);
        field160.Function14c3f20(&a_map);
    }

    std::uint64_t    unk00[24];  // 00
    BSSpinLock       lockC0;     // C0
    std::uint64_t    unkC8[19];  // C8
    Field160_14b1a80 field160;   // 160
};
static_assert(offsetof(Owner_14b1a80, lockC0) == 0xC0, "Owner_14b1a80::lockC0");
static_assert(offsetof(Owner_14b1a80, field160) == 0x160, "Owner_14b1a80::field160");

struct Functor_14b1a80
{
    Functor_14b1a80(Owner_14b1a80* a_owner, Set_14b1a80* a_set, void* a_arg3)
        : owner00(a_owner), set08(a_set), arg10(a_arg3)
    {
        owner00->Collect14c3f20(&map38);
    }

    void Process_14cac60(SetEntry_14b1a80* a_entry);  // callee: 0x14cac60

    Owner_14b1a80*  owner00;  // 00
    Set_14b1a80*    set08;    // 08
    void*           arg10;    // 10
    ScrapSet_14b1a80 seen18;  // 18
    HashMap_14b1a80 map38;    // 38
};
static_assert(offsetof(Functor_14b1a80, seen18) == 0x18, "Functor_14b1a80::seen18");
static_assert(offsetof(Functor_14b1a80, map38) == 0x38, "Functor_14b1a80::map38");
static_assert(sizeof(Functor_14b1a80) == 0x68, "Functor_14b1a80 size");

void Function14b1a80(Owner_14b1a80* a_self, Set_14b1a80* a_set, void* a_arg3);  // compared: 0x14b1a80
