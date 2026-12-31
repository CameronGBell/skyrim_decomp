// Source exposure: mixed (the pinned image listing; through unmapped/support/FreeFunction_13f2020.h, unmapped/support/FixedVector_1404890.h, unmapped/support/FixedString_1349f30.h, unmapped/support/GrowthAllocator.h and std/HookAllocator12655f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the walk over the children is adapted from 0x13f2020 (unmapped/support/FreeFunction_13f2020), the same function for a list of texts.
// Function1426420, NumberList1426420, NumberText1426420, GetNumber1426420, kListNode1426420, kNumberNode1426420, kNotANumber1426420, a_root, a_path, a_out, a_node, a_value, a_text, a_count, node, child, result, value, digits: GUESS(low)
// ConfigNode, childCount, children, text, textLength, type, Function13e6be0: from unmapped/support/FreeFunction_13f2020.h, labelled there
// bnet, impl, FixedVector, clear, reserve, emplace_back: from unmapped/support/FixedVector_1404890.h, labelled there
// FixedString, append, data: from unmapped/support/FixedString_1349f30.h, labelled there
// HookAllocator12655f0, GrowthAllocator: from std/HookAllocator12655f0.h and unmapped/support/GrowthAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "FixedString_1349f30.h"
#include "FixedVector_1404890.h"
#include "FreeFunction_13f2020.h"
#include "GrowthAllocator.h"

// The kinds of node this function looks for.
constexpr std::uint32_t kListNode1426420 = 2;
constexpr std::uint32_t kNumberNode1426420 = 4;

// The result for a child that is no number.
constexpr int kNotANumber1426420 = 24;

// Numbers, eight of them in place.
using NumberList1426420 = bnet::impl::FixedVector<double, 8, 1, 1, HookAllocator12655f0<double>>;

// The text of one number, with a zero behind it.
using NumberText1426420 = bnet::impl::FixedString<128, 1, 1, GrowthAllocator<char>>;

// noinline: the game has this member of the standard library out of line at 0x142b830, and Function1426420 calls it there.
template <> void std::vector<double, HookAllocator12655f0<double>>::_Xlength();

// noinline: the game has this member of the standard library out of line at 0x142b440, and Function1426420 calls it there.
template <> void std::vector<double, HookAllocator12655f0<double>>::_Reallocate_exactly(const std::size_t);

// noinline: the game has this member of the standard library out of line at 0x14275f0, and Function1426420 calls it there.
template <> template <> double* std::vector<double, HookAllocator12655f0<double>>::_Emplace_reallocate<double>(double* const, double&&);

// noinline: the game has this member of the text as a function of its own at 0x12fb060, and Function1426420 calls it there.
template <> void NumberText1426420::append(const char* a_text, std::size_t a_count);

int Function1426420(const ConfigNode* a_root, const char* a_path, NumberList1426420& a_out);  // compared: 0x1426420
