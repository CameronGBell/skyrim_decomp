// Source exposure: mixed (the pinned image listing; through ItemList1151fd0.h, BlockList_10ebfc0.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the item and the list follow ItemList1151fd0.h, with the members from the pinned image listing; the block list comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// ItemList1112f80, ListItem1112f80, AppendCopy, GetLast: GUESS(low) STANDIN; what the list stores is not known
// prev, next, first, second, unk40, unk48, unk4C, unk50, unk54, unk58, block, unk68, a_source: GUESS(low)
// ItemWords1151fd0: from ItemList1151fd0.h, labelled there
// BlockList, Block, Slot, freeSlots, item, nextFree, used, current: from bshavok/BlockList_10ebfc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BlockList_10ebfc0.h"
#include "ItemList1151fd0.h"

// An item of a doubly linked list. It remembers the block it was taken from.
struct ListItem1112f80
{
    ListItem1112f80*                   prev;    // 00
    ListItem1112f80*                   next;    // 08
    ItemWords1151fd0                   first;   // 10
    ItemWords1151fd0                   second;  // 28
    std::uint64_t                      unk40;   // 40
    std::uint32_t                      unk48;   // 48
    std::uint32_t                      unk4C;   // 4C
    std::uint32_t                      unk50;   // 50
    std::uint32_t                      unk54;   // 54
    std::uint64_t                      unk58;   // 58, not copied
    BlockList<ListItem1112f80>::Block* block;   // 60
    std::uint64_t                      unk68;   // 68, not copied
};
static_assert(sizeof(ListItem1112f80) == 0x70, "ListItem1112f80 size");
static_assert(offsetof(ListItem1112f80, block) == 0x60, "block offset");

// A list of these items. The callee at 0x1113040 is its AddBlock.
class ItemList1112f80 : public BlockList<ListItem1112f80>
{
public:
    // Puts a copy of an item at the end of the list and returns the copy.
    ListItem1112f80* AppendCopy(const ListItem1112f80& a_source);  // compared: 0x1112f80

private:
    // The item that was added last.
    ListItem1112f80* GetLast() const { return static_cast<ListItem1112f80*>(current); }
};
