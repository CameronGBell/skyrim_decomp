// Source exposure: mixed (the pinned image listing; community declarations; run-time type information; merged headers, labelled there).
// Code origin: drafted from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock, BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages, BGSBaseAlias, TESQuest, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: through skyrim_shared/extradata/BSExtraData.h; BSTArray: through bscore/BSTArray_3c39c0.h; labelled there
// ExtraAliasInstanceArray::Function187820, a_alias, kExtraDataMemoryContext, context, guard, i, instance: GUESS(low)
// The merged skyrim_shared/forms/BSExtraDataList_170980.h calls this function Refresh, without the class; it takes an entry out, so that name is not used
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "BSExtraData.h"

class BGSBaseAlias;
class TESPackage;
class TESQuest;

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

    void Function187820(const BGSBaseAlias* a_alias);  // compared: 0x187820

    // The memory context that extra data is made and freed in.
    static constexpr std::uint32_t kExtraDataMemoryContext = 0x61;

    BSTArray<BGSRefAliasInstanceData*> aliases;  // 10
    BSReadWriteLock                    lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray::lock offset");
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");
