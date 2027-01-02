// Source exposure: mixed (the pinned image listing; community headers; sibling sources; the executable's run-time type information).
// Code origin: declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:105 (names)
// TESQuest: STANDIN EXE_RTTI; partial view
// TESFullName: EXE_RTTI STANDIN
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckIsLocAlreadyAliased, apLocation, pAliasedLocMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// aliasAccessLock, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk038: GUESS(low)
// BGSStoryManagerTreeForm, BSFixedString, BSReadWriteLock, BSTHashMap, BaseFormComponent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "BGSStoryManagerTreeForm.h"

class BGSLocation;

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    BSFixedString fullName;  // 08
};

// A quest, as far as its location aliases need it.
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    bool CheckIsLocAlreadyAliased(BGSLocation* apLocation) const;  // compared: 0x3d5df0

    std::uint64_t                           unk038[13];       // 038
    BSTHashMap<std::uint32_t, BGSLocation*> pAliasedLocMap;   // 0A0; by the number of the alias
    mutable BSReadWriteLock                 aliasAccessLock;  // 0D0
};
static_assert(offsetof(TESQuest, pAliasedLocMap) == 0xA0, "TESQuest::pAliasedLocMap offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest::aliasAccessLock offset");
