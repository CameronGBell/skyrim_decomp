// Source exposure: mixed (the pinned image listing; community declarations, names only; the Fallout 3 and Fallout 4 siblings, named by the origin check only; a function size from the CrashLogger PDB, no names; the executable's run-time type information; the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports BSSimpleList::PushFront as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 (CC0-1.0), and BSSimpleList::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::PushFront (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::PushFront (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 resembles BSSimpleList::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, one class here for the list and its node
// Explosion: EXE_RTTI; partial view: the compared function reads nothing of the explosion itself, so its bases and members are left out
// BSSimpleList::PushFront, BSSimpleList::IsEmptyNode: GUESS(low)
// Function7e8940, KeyedValueList7e8940, KeyedValue7e8940, key, value, entries, unk00, kMemoryContext, Create, AllocateFromHeap7e8940, keepSlot, a_records, a_key, a_value, a_item, a_size, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// 0x7e8940 Explosion::Function7e8940
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

extern std::uint32_t MemMgrGuard_369ac98;     // data at 0x369ac98
extern std::uint8_t  MemMgrInst_369a810[1];   // data at 0x369a810
void  MemMgrEnsure_cde810(void* a_manager, std::uint32_t* a_state);                                // callee at 0xcde810
void* MemMgrAlloc_cde250(void* a_manager, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee at 0xcde250

// Allocation from the game heap, whose manager is set up on first use.
inline void* AllocateFromHeap7e8940(std::size_t a_size)
{
    if (MemMgrGuard_369ac98 != 2u) {
        MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
}

// A singly linked list whose head node is stored inline.
template <class T>
class BSSimpleList
{
public:
    // Nodes come from the game heap; a node that cannot be had is a null one.
    static void* operator new(std::size_t a_size) throw() { return AllocateFromHeap7e8940(a_size); }

    // A node that holds one item and ends the list.
    BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    // True when the node holds no item and no node follows it.
    bool IsEmptyNode() const { return !next && !item; }

    // Puts the item in front of the list.
    void PushFront(const T& a_item)
    {
        if (item) {
            BSSimpleList* node = new BSSimpleList(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    T             item;    // 00
    BSSimpleList* next;  // 08
};

// One key with a value.
struct KeyedValue7e8940
{
    // A new entry on the game heap.
    static KeyedValue7e8940* Create(std::int32_t a_key, float a_value)
    {
        KeyedValue7e8940* entry = static_cast<KeyedValue7e8940*>(AllocateFromHeap7e8940(sizeof(KeyedValue7e8940)));
        entry->key = a_key;
        entry->value = a_value;
        return entry;
    }

    std::int32_t key;    // 00
    float        value;  // 04
};
static_assert(sizeof(KeyedValue7e8940) == 0x8, "KeyedValue7e8940 size");

// A short list of keyed values.
struct KeyedValueList7e8940
{
    std::uint64_t                   unk00;    // 00
    BSSimpleList<KeyedValue7e8940*> entries;  // 08
};
static_assert(offsetof(KeyedValueList7e8940, entries) == 0x8, "KeyedValueList7e8940::entries offset");

class Explosion
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x60;

    // Records a value for a key in the list. compared: 0x7e8940
    void Function7e8940(KeyedValueList7e8940* a_records, std::int32_t a_key, float a_value);
};
