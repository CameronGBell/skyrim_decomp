// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; type and member names are adapted from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraSayToTopicInfo: EXE_RTTI
// BSExtraData, BSExtraData::next, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, ExtraSayToTopicInfo::topic, ExtraSayToTopicInfo::voicePaused, ExtraSayToTopicInfo::subtitleSpeechDelay, ExtraSayToTopicInfo::exclusiveBranch, ExtraSayToTopicInfo::sound, ExtraSayToTopicInfo::item, TESTopic, BGSDialogueBranch, DialogueItem: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); reduced to the members the code needs
// ExtraSayToTopicInfo::ExtraSayToTopicInfo, SayToTopicInfoTailTarget_1405ECE60, gDefaultSoundHandle: GUESS(low)
// Adapted bodies: none known. The origin check reports BSSoundHandle::operator= as similar to
// momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 (CC0-1.0); that file was not opened while
// drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 resembles
// BSSoundHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The base of every extra data entry.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const = 0;

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class TESTopic;
class BGSDialogueBranch;
class DialogueItem;

// A handle to a playing sound.
struct BSSoundHandle
{
    BSSoundHandle() = default;

    // Copies another handle.
    BSSoundHandle& operator=(const BSSoundHandle& a_rhs)
    {
        soundID = a_rhs.soundID;
        assumeSuccess = a_rhs.assumeSuccess;
        state = a_rhs.state;
        return *this;
    }

    std::uint32_t soundID = 0xFFFFFFFF;  // 00
    bool          assumeSuccess = false;  // 04
    std::uint32_t state = 0;              // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The handle value a new entry starts with.
extern BSSoundHandle gDefaultSoundHandle;  // global: 0x20cc2f0

// A line of dialogue that was asked to be said to a topic.
class ExtraSayToTopicInfo : public BSExtraData
{
public:
    explicit ExtraSayToTopicInfo(DialogueItem* a_item);  // compared: 0x186e70
    std::uint32_t GetType() const override;

    TESTopic*          topic;                // 10
    bool               voicePaused;          // 18
    float              subtitleSpeechDelay;  // 1C
    BGSDialogueBranch* exclusiveBranch;      // 20
    BSSoundHandle      sound;                // 28
    DialogueItem*      item;                 // 38
};
static_assert(offsetof(ExtraSayToTopicInfo, sound) == 0x28, "ExtraSayToTopicInfo::sound offset");
static_assert(offsetof(ExtraSayToTopicInfo, item) == 0x38, "ExtraSayToTopicInfo::item offset");
static_assert(sizeof(ExtraSayToTopicInfo) == 0x40, "ExtraSayToTopicInfo size");

// Gives the dialogue item its entry; the name ExtraSayToTopicInfo.cpp declares it under.
void SayToTopicInfoTailTarget_1405ECE60(void* a_value, ExtraSayToTopicInfo* a_self);  // callee at 0x5ece60
