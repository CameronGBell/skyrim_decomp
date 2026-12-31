// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation; community headers; the sources of the included headers).
// Code origin: written from the pinned image listing; the class follows the merged ExtraScriptedAnimDependence_18d170.h, which brings an array that cannot grow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraScriptedAnimDependence, DependentManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged ExtraScriptedAnimDependence_18d170.h
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// AddScriptedDependentManager, arHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a declaration in src/f4staging/f4blk_140080000_5_o2.cpp
// BSTTuple, first, second, a_first, a_second, dependentManagers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindFirst, a_pairs, a_key, a_other: GUESS(low)
// BSPointerHandle, TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_532c50.h; BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; labelled there
// The merged BSTTuple headers declare a plain pair; the constructor from two values follows the community class.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/refs/TESObjectREFR_532c50.h"
#include "BSExtraData.h"

// Two values that belong together.
template <class First, class Second>
struct BSTTuple
{
    BSTTuple(const First& a_first, const Second& a_second) : first(a_first), second(a_second) {}
    BSTTuple(const BSTTuple& a_other) : first(a_other.first), second(a_other.second) {}

    First  first;
    Second second;
};

// The index of the first pair whose first value equals a_key, or kNoIndex. The Find of the merged array looks for a whole element.
template <class First, class Second>
std::uint32_t FindFirst(const BSTArray<BSTTuple<First, Second>, BSTArrayHeapAllocator>& a_pairs, const First& a_key)
{
    std::uint32_t       found = BSTArrayBase::kNoIndex;
    const std::uint32_t size = a_pairs.QSize();
    for (std::uint32_t i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
        if (a_key == a_pairs.QItems()[i].first) {
            found = i;
        }
    }
    return found;
}

static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The managers that depend on a reference while it plays a scripted animation.
class ExtraScriptedAnimDependence : public BSExtraData
{
public:
    // A manager and its use count.
    using DependentManager = BSTTuple<BSPointerHandle<TESObjectREFR>, std::uint32_t>;

    // Counts one more use of a manager, which is added on its first use.
    void AddScriptedDependentManager(const BSPointerHandle<TESObjectREFR>& arHandle);  // compared: 0x18d0a0

    BSTArray<DependentManager, BSTArrayHeapAllocator> dependentManagers;  // 10
};
static_assert(sizeof(ExtraScriptedAnimDependence) == 0x28, "ExtraScriptedAnimDependence size");
