// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x15f5a0 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraSayToTopicInfo: EXE_RTTI
// ExtraSayToTopicInfo::topic, ::voicePaused, ::subtitleSpeechDelay, ::exclusiveBranch, ::sound, ::item, kSayTopicInfo, TESTopic, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsaudio/BSSoundHandle_164a40.h
// DialogueItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, only what this function reads
// Function16ddf0, RemoveSayToTopicInfo_16df10, a_item: GUESS(low)
// DialogueItem::RewindCursor_5ec750: GUESS(low); the merged unit leaves/RecordUpdates.cpp gives the function this name
// ExtraSayToTopicInfo::Function186f70: GUESS(low); the name of the merged unit skyrim_shared/extradata/ExtraSayToTopicInfo.cpp
// ExtraDataList_16ddf0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>

#include "ExtraDataList_1693e0.h"
#include "../../bsaudio/BSSoundHandle_164a40.h"

// The kind the list files this record under.
constexpr ExtraDataType kSayTopicInfo = static_cast<ExtraDataType>(0x71);

class TESTopic;
class BGSDialogueBranch;

// A line of dialogue with its responses.
class DialogueItem
{
public:
    // callee at 0x5ec750: goes back to the first response, false when there is none
    bool RewindCursor_5ec750();
};

static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// A line of dialogue that was asked to be said to a topic. The merged ExtraSayToTopicInfo_186e70.h has
// this layout on a BSExtraData without the heap operator.
class ExtraSayToTopicInfo : public BSExtraData
{
public:
    explicit ExtraSayToTopicInfo(DialogueItem* a_item);  // callee at 0x186e70
    ~ExtraSayToTopicInfo() override;

    // callee at 0x186f70: replaces the line of dialogue
    void Function186f70(DialogueItem* a_item);

    TESTopic*          topic;                // 10
    bool               voicePaused;          // 18
    float              subtitleSpeechDelay;  // 1C
    BGSDialogueBranch* exclusiveBranch;      // 20
    BSSoundHandle      sound;                // 28
    DialogueItem*      item;                 // 38
};
static_assert(sizeof(ExtraSayToTopicInfo) == 0x40, "ExtraSayToTopicInfo size");
static_assert(offsetof(ExtraSayToTopicInfo, voicePaused) == 0x18, "voicePaused offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_16ddf0 : public ExtraDataList
{
public:
    void Function16ddf0(DialogueItem* a_item);  // compared: 0x16ddf0

    // callee at 0x16df10: removes the record of this kind
    void RemoveSayToTopicInfo_16df10();
};
