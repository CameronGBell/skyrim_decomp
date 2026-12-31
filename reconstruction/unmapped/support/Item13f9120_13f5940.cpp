// Source exposure: mixed (the pinned image listing; the public sibling decompilation f4_decomp; unmapped/support/Item13f9120.h and unmapped/support/HookAllocator139b460.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h; the item is Item13f9120 of Item13f9120.h; std::allocator::construct is the standard library's own member, instantiated in the header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1429b0000_e_o2.cpp:527 resembles std::allocator::construct (CC0-1.0); nothing was adapted from it
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f5940 std::vector<Item13f9120, HookAllocator139b460<Item13f9120>>::_Emplace_reallocate<>
// CI hash: 0x13f5940 ??$_Emplace_reallocate@$$V@?$vector@UItem13f9120@@V?$HookAllocator139b460@UItem13f9120@@@@@std@@QEAAPEAUItem13f9120@@QEAU2@@Z
// Adapted bodies: none in this file; the vector's members come from the standard header
// std::vector, std::vector::_Emplace_reallocate: the standard library's own names; the others as labelled in the header
#include "Item13f9120_13f5940.h"

// Grows a full vector: gets a larger block, makes an empty item in it, moves the old items around it, destroys the old items,
// frees the old block and returns the place of the new item.
template Item13f9120* HookedVector139b460<Item13f9120>::_Emplace_reallocate<>(Item13f9120* const);
