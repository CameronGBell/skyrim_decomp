// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol map, the 2013 map; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraSayToTopicInfo: EXE_RTTI
// TESTopic, BGSDialogueBranch, DialogueItem, ExtraSayToTopicInfo::topic, ExtraSayToTopicInfo::voicePaused, ExtraSayToTopicInfo::subtitleSpeechDelay, ExtraSayToTopicInfo::exclusiveBranch, ExtraSayToTopicInfo::sound, ExtraSayToTopicInfo::item, kSayTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsaudio/BSSoundHandle_164a40.h
// ExtraSayToTopicInfo::SetTopic: SYMBOLS(tesv-2013-map)
// Function16df80, Function16df10, ExtraSayToTopicInfo::ExtraSayToTopicInfo, a_topic: GUESS(low)
// ExtraDataList_16df80: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>

#include "ExtraDataList_1693e0.h"
#include "../../bsaudio/BSSoundHandle_164a40.h"

// The kind the list files this record under.
constexpr ExtraDataType kSayTopicInfo = static_cast<ExtraDataType>(0x71);

class TESTopic;
class BGSDialogueBranch;
class DialogueItem;

// The topic a reference was told to say.
class ExtraSayToTopicInfo : public BSExtraData
{
public:
    ExtraSayToTopicInfo();
    ~ExtraSayToTopicInfo() override;

    void SetTopic(TESTopic* a_topic);  // callee at 0x186f50

    TESTopic*          topic;                // 10
    bool               voicePaused;          // 18
    float              subtitleSpeechDelay;  // 1C
    BGSDialogueBranch* exclusiveBranch;      // 20
    BSSoundHandle      sound;                // 28
    DialogueItem*      item;                 // 38
};
static_assert(sizeof(ExtraSayToTopicInfo) == 0x40, "ExtraSayToTopicInfo size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_16df80 : public ExtraDataList
{
public:
    void Function16df80(TESTopic* a_topic);  // compared: 0x16df80

    // callee at 0x16df10: removes the record of the topic to say
    void Function16df10();
};
