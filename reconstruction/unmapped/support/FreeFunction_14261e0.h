// Source exposure: mixed (the pinned image listing; the executable's run-time type information through FixedVector_1404890.h; unmapped/support/FreeFunction_1426aa0.cpp, the twin this is adapted from; declarations from FreeFunction_13f2020.h, HookAllocator_12740b0.h, RecordUpdates.h and TextOrder141a1e0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1426aa0 (unmapped/support/FreeFunction_1426aa0.cpp); checked against the pinned image listing.
// Function14261e0, FlagList14261e0, CompareText14261e0, HasText14261e0, a_node, a_word, a_root, a_path, a_out, order: GUESS(low)
// kListNode14261e0, kFlagNode14261e0, kNotAFlag14261e0: GUESS(low); what the numbers stand for is read from this function and its twin
// kText_1836cb8: OBSERVED; a text of the image, named by its address, declared only
// std::vector::clear: OBSERVED; the function at 0x142b9a0, compiled in std/HookAllocator_12740b0.cpp; the name is the standard header's
// std::vector::push_back: OBSERVED; the function at 0x142c180, on main as Function142c180 in unmapped/support/FreeFunction_142c180.cpp; the name is the standard header's
// std::vector::_Reallocate_exactly: OBSERVED; the function at 0x1318b90, compiled in std/StdVector1318b90.cpp for another item type; the name is the standard header's
// bnet::impl::FixedVector, clear, push_back, reserve, moveToHeap, HookAllocator_12740b0: from FixedVector_1404890.h and HookAllocator_12740b0.h, labelled there
// ConfigNode, type, text, textLength, childCount, children, ConfigText, length, Function13e6be0: from FreeFunction_13f2020.h, labelled there
// CompareBytes128ec60, RecordUpdates, CountCharacters_128eb90: from TextOrder141a1e0.h and RecordUpdates.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../leaves/RecordUpdates.h"
#include "../../std/HookAllocator_12740b0.h"
#include "FixedVector_1404890.h"
#include "FreeFunction_13f2020.h"
#include "TextOrder141a1e0.h"

extern const char kText_1836cb8[];  // the word for a flag that is set

// Up to eight flags in place; the list may grow, and then keeps them as single bits.
using FlagList14261e0 = bnet::impl::FixedVector<bool, 8, 1, 1, HookAllocator_12740b0<bool>>;

// Functions of the list and of its vector that the game has as functions of their own. They are declared here so that they are called,
// and are not written in this unit.
// noinline: the game has this member of the standard library out of line at 0x142b9a0, compiled in std/HookAllocator_12740b0.cpp, and FixedVector::clear calls it there.
template <> void std::vector<bool, HookAllocator_12740b0<bool>>::clear() noexcept;  // callee at 0x142b9a0, declared only // noexcept: as the standard header declares it, which a specialization has to repeat

// noinline: the game has this member of the standard library out of line at 0x142c180, compiled in unmapped/support/FreeFunction_142c180.cpp, and FixedVector::push_back calls it there.
template <> void std::vector<bool, HookAllocator_12740b0<bool>>::push_back(const bool&);  // callee at 0x142c180, declared only

// noinline: a vector of bool keeps its bits in a vector of unsigned int, whose member the game has out of line at 0x1318b90 (compiled in std/StdVector1318b90.cpp); FixedVector::reserve calls it there through the reserve of the vector of bool.
template <> void std::vector<unsigned int, HookAllocator_12740b0<unsigned int>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1318b90, declared only

// noinline: the game has this member of the list as a function of its own at 0x1428f60, and FixedVector::push_back calls it there.
template <> void FlagList14261e0::moveToHeap(std::size_t);  // callee at 0x1428f60, declared only

// The kind of node that has other nodes, the kind that holds a flag, and the answer when a node of the list is of another kind.
constexpr std::uint32_t kListNode14261e0 = 2;
constexpr std::uint32_t kFlagNode14261e0 = 5;
constexpr int           kNotAFlag14261e0 = 25;

// Tells which comes first, a node's text or a word: by their characters, and if these are the same the shorter one.
inline int CompareText14261e0(const ConfigNode& a_node, const ConfigText& a_word)
{
    const int order = CompareBytes128ec60(a_node.text, a_word.text, std::min(a_node.textLength, a_word.length));
    if (order != 0 || a_node.textLength == a_word.length)
    {
        return order;
    }
    return a_node.textLength > a_word.length ? 1 : -1;
}

// True when a node's text is the word: both have the same length, and the ordering finds no difference.
inline bool HasText14261e0(const ConfigNode& a_node, const ConfigText& a_word)
{
    return a_node.textLength == a_word.length && CompareText14261e0(a_node, a_word) == 0;
}

int Function14261e0(const ConfigNode* a_root, const char* a_path, FlagList14261e0& a_out);  // compared: 0x14261e0
