// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, ExtraTextDisplayData, displayName, displayNameText, ownerQuest, BGSMessage, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraDataList::GetExtraTextDisplayData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: see the shared header it comes from
// ExtraDataList::DropTextDisplayFrom, ExtraDataList::DetachExtra, kTextDisplayMemContext, destroy: GUESS(low)
// 0x163110 ExtraDataList::DropTextDisplayFrom
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "BSExtraData.h"

class BGSMessage;
class TESQuest;

class ExtraTextDisplayData : public BSExtraData
{
public:
    // 10
    const char* displayName;
    // 18
    BGSMessage* displayNameText;
    // 20
    TESQuest* ownerQuest;
};
static_assert(offsetof(ExtraTextDisplayData, ownerQuest) == 0x20, "owner quest place");

// Allocation context this function switches to while it edits the display name entry.
constexpr std::uint32_t kTextDisplayMemContext = 0x61;

class ExtraDataList
{
public:
    ExtraTextDisplayData* GetExtraTextDisplayData();
    void DetachExtra(BSExtraData* extra, bool destroy);
    void DropTextDisplayFrom(BGSMessage* message, TESQuest* quest);  // compared: 0x163110
};
