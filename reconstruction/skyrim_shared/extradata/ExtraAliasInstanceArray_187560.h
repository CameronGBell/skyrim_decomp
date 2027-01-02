// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information; merged headers, labelled there).
// Code origin: declarations follow the community class; DeleteElements is the helper of the merged skyrim_shared/actors/TESNPC_3bbf50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock, BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages, BGSBaseAlias, TESQuest, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray_187820.h declares the same class over another merged array header, whose iterator and ForEach do not fit this destructor; the two are not included together
// DeleteElements, deleteElement, a_array, a_element: GUESS(low); as in the merged skyrim_shared/actors/TESNPC_3bbf50.h
#pragma once

#include <cstddef>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/extradata/BSExtraData.h"

class BGSBaseAlias;
class TESPackage;
class TESQuest;

// Deletes what the elements of an array point at and empties the array.
template <class T>
void DeleteElements(BSTArray<T*>& a_array)
{
    auto deleteElement = [](T*& a_element) {
        delete a_element;
        return BSContainer::ForEachResult::kContinue;
    };
    a_array.ForEach(deleteElement);
    a_array.Clear(true);
}

// One quest alias that the owning reference fills.
struct BGSRefAliasInstanceData
{
    TESQuest*                    quest;              // 00
    const BGSBaseAlias*          alias;              // 08
    const BSTArray<TESPackage*>* instancedPackages;  // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

// The roles in quests that one reference or item has.
class ExtraAliasInstanceArray : public BSExtraData
{
public:
    ~ExtraAliasInstanceArray() override;  // 00

    BSTArray<BGSRefAliasInstanceData*> aliases;  // 10
    BSReadWriteLock                    lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray::lock offset");
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");
