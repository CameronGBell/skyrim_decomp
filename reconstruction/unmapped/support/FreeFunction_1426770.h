// Source exposure: mixed (the pinned image listing; through unmapped/support/FreeFunction_1426420.h, unmapped/support/FixedVector_1404890.h and std/HookAllocator12655f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the accepted unmapped/support/FreeFunction_1426420.cpp of this project (CC0-1.0), the same function for floating point numbers; the changes for whole numbers are written from the pinned image listing.
// Function1426770, NumberList1426770, GetInteger1426770, a_root, a_path, a_out, a_node, a_value, a_text, a_count, node, child, result, value, digits: GUESS(low)
// atoi_13da7d0: GUESS(low); named after the library function it calls. unmapped/support/FreeFunction_aa5af0.h declares it without arguments; here it takes a text and gives the number in it.
// _Emplace_reallocate, _Reallocate_exactly, _Xlength: GUESS(high); members of the vector of the C++ standard library
// kListNode1426420, kNumberNode1426420, kNotANumber1426420, NumberText1426420: from unmapped/support/FreeFunction_1426420.h, labelled there
// ConfigNode, childCount, children, text, textLength, type, Function13e6be0: from unmapped/support/FreeFunction_13f2020.h, labelled there
// bnet, impl, FixedVector, clear, reserve, emplace_back: from unmapped/support/FixedVector_1404890.h, labelled there
// FixedString, append, data, HookAllocator12655f0: from unmapped/support/FixedString_1349f30.h and std/HookAllocator12655f0.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "FixedVector_1404890.h"
#include "FreeFunction_1426420.h"

// Whole numbers, eight of them in place.
using NumberList1426770 = bnet::impl::FixedVector<int, 8, 1, 1, HookAllocator12655f0<int>>;

// The whole number that a text begins with.
int atoi_13da7d0(const char* a_text);  // callee at 0x13da7d0

// noinline: the game has this member of the standard library out of line at 0x1348e80, and Function1426770 calls it there.
template <> void std::vector<int, HookAllocator12655f0<int>>::_Xlength();

// noinline: the game has this member of the standard library out of line at 0x1348cb0, and Function1426770 calls it there.
template <> void std::vector<int, HookAllocator12655f0<int>>::_Reallocate_exactly(const std::size_t);

// noinline: the game has this member of the standard library out of line at 0x1344c50, and Function1426770 calls it there.
template <> template <> int* std::vector<int, HookAllocator12655f0<int>>::_Emplace_reallocate<int>(int* const, int&&);

// Collects the whole number of every child of the list node at a path.
int Function1426770(const ConfigNode* a_root, const char* a_path, NumberList1426770& a_out);  // compared: 0x1426770
