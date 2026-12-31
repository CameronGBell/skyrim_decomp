// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray: EXE_RTTI
// ExtraAliasInstanceArray::ExtraAliasInstanceArray: CRASHLOGGER_PDB(59818@2026.10.24); ExtraAliasInstanceArray::ctor
// ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock, BGSRefAliasInstanceData, BGSBaseAlias, TESQuest, TESPackage, kAliasInstanceArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1728e0, ExtraAliasInstanceArray::Function187650, a_quest, a_alias, a_packages: GUESS(low); the callee stores the three as the quest, alias and package list of a new BGSRefAliasInstanceData
// ExtraDataList_1728e0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../bscore/BSTArray.h"

// The kind the list files this record under.
constexpr ExtraDataType kAliasInstanceArray = static_cast<ExtraDataType>(0x88);

struct BGSRefAliasInstanceData;
class BGSBaseAlias;
class TESPackage;
class TESQuest;

// The quest aliases a reference fills. The merged ExtraAliasInstanceArray_17b060.h has this layout on a base without the heap operator.
class ExtraAliasInstanceArray : public BSExtraData
{
public:
    ExtraAliasInstanceArray();  // callee at 0x17b060
    ~ExtraAliasInstanceArray() override;

    // callee at 0x187650: puts a new entry with these three values into the array
    void Function187650(TESQuest* a_quest, const BGSBaseAlias* a_alias, const BSTArray<TESPackage*>* a_packages);

    BSTArray<BGSRefAliasInstanceData*> aliases;  // 10
    BSReadWriteLock                    lock;     // 28
};
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_1728e0 : public ExtraDataList
{
public:
    void Function1728e0(TESQuest* a_quest, const BGSBaseAlias* a_alias, const BSTArray<TESPackage*>* a_packages);  // compared: 0x1728e0
};
