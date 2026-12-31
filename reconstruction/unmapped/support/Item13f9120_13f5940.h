// Source exposure: mixed (the pinned image listing; the public sibling decompilation f4_decomp; unmapped/support/Item13f9120.h and unmapped/support/HookAllocator139b460.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h; the item is Item13f9120 of Item13f9120.h; std::allocator::construct is the standard library's own member, instantiated here.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1429b0000_e_o2.cpp:527 resembles std::allocator::construct (CC0-1.0); nothing was adapted from it
// Item13f9120: GUESS(low) STANDIN; from Item13f9120.h, labelled there
// HookAllocator139b460, HookedVector139b460: from unmapped/support/HookAllocator139b460.h, labelled there
// std::allocator, std::allocator::construct: GUESS(low); the standard library's own names; the merged unit unmapped/support/Item13f9120.cpp names 0x13f9120 as this member
// std::vector, std::vector::_Emplace_reallocate, std::vector::_Change_array, std::size_t: the standard library's own names
#pragma once

#include <memory>

#include "HookAllocator139b460.h"
#include "Item13f9120.h"

// Makes an empty item in the memory given: the standard library's own member, as the merged unit unmapped/support/Item13f9120.cpp has it.
// noinline: own body at 0x13f9120, compared by that merged unit; _Emplace_reallocate calls it.
template __declspec(noinline) void std::allocator<Item13f9120>::construct<Item13f9120>(Item13f9120*);

// The library's step that destroys the old items, frees the old block and takes the new one with its size and capacity.
template <>
void std::vector<Item13f9120, HookAllocator139b460<Item13f9120>>::_Change_array(Item13f9120* const, const std::size_t, const std::size_t);  // callee at 0x14021e0, declared only
