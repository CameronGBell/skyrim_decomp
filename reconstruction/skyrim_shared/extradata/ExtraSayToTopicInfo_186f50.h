// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// ExtraSayToTopicInfo: STANDIN EXE_RTTI; reduced to the members the code needs, its virtual overrides left out
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsaudio/BSSoundHandle_164a40.h
// TESTopic, BGSDialogueBranch, DialogueItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraSayToTopicInfo::topic, ExtraSayToTopicInfo::voicePaused, ExtraSayToTopicInfo::subtitleSpeechDelay, ExtraSayToTopicInfo::exclusiveBranch, ExtraSayToTopicInfo::sound, ExtraSayToTopicInfo::item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraSayToTopicInfo::SetTopic: SYMBOLS(tesv-2013-map)
// ExtraSayToTopicInfo::GetItem: GUESS(low)
// a_topic: GUESS(low)
#pragma once

#include "../../bsaudio/BSSoundHandle_164a40.h"
#include "BSExtraData.h"

class TESTopic;
class BGSDialogueBranch;
class DialogueItem;

static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class ExtraSayToTopicInfo : public BSExtraData
{
public:
    void SetTopic(TESTopic* a_topic);
    DialogueItem* GetItem() const;

    TESTopic*          topic;                // 10
    bool               voicePaused;          // 18
    float              subtitleSpeechDelay;  // 1C
    BGSDialogueBranch* exclusiveBranch;      // 20
    BSSoundHandle      sound;                // 28
    DialogueItem*      item;                 // 38
};
static_assert(sizeof(ExtraSayToTopicInfo) == 0x40, "ExtraSayToTopicInfo size");
