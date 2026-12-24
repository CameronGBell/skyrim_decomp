// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; no sibling body named by the other included headers is used; CrashLogger PDB names).
// Code origin: the append adapts BSTArray::Add through reconstruction/bscore/BSTArray_3aa130.h; the declarations of reconstruction/bsscript/GameFunctions_3659e0.h are reused; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FactionList, Function1dc3e0, FactionRankArray, TESFaction, a_base: GUESS(low); declared by reconstruction/bsscript/GameFunctions_3659e0.h
// FactionRank1dc3e0, FactionRanks1dc3e0, FactionEntries1dc3e0, faction, rank, FirstOf1dc3e0, a_array, T, kNoRank, ranks, list, entry: GUESS(low) STANDIN
// AppendCopy1dc3e0, a_value, index, A: GUESS(low); the body adapts BSTArray::Add as stated below
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h, with the new item filled by the standard library
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "../bscore/BSTArray_3aa130.h"
#include "../unmapped/support/SmallArrayStorage5e9f70.h"
#include "GameFunctions_3659e0.h"

// One faction and the rank held in it.
struct FactionRank1dc3e0
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FactionRank1dc3e0) == 0x10, "FactionRank1dc3e0 size");

// The array behind FactionRankArray.
typedef BSTArray<FactionRank1dc3e0, BSTArrayHeapAllocator> FactionRanks1dc3e0;

// The array that FactionList is: inline room for 128 factions.
typedef BSTArray<TESFaction*, SmallArrayStorage5e9f70<128 * sizeof(TESFaction*)>> FactionEntries1dc3e0;
static_assert(sizeof(FactionEntries1dc3e0) == 0x410, "FactionEntries1dc3e0 size");

// The first rank entry, or null when there is none.
template <class T>
inline const T* FirstOf1dc3e0(const BSTArray<T, BSTArrayHeapAllocator>& a_array)
{
    return a_array.iSize == 0 ? nullptr : static_cast<const T*>(a_array.pBuffer);
}

// Appends a copy of a_value; returns its index, or 0xFFFFFFFF when there is no room. Adapted from BSTArray::Add.
template <class T, class A>
inline std::uint32_t AppendCopy1dc3e0(BSTArray<T, A>& a_array, const T& a_value)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<A>(&a_array), a_array.QAllocSize(), sizeof(T));
    if (index != 0xFFFFFFFF) {
        std::uninitialized_fill_n(static_cast<T*>(a_array.QBuffer()) + index, 1, a_value);
    }
    return index;
}
