// Source exposure: mixed (the pinned image listing; through included headers: community declarations, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function70abf0, ResetDialogue_70abf0, DialogueResponse_70abf0, TopicInfo_70abf0, HasExtra, DialogueItem_70abf0, GetResponse, GetTopic, MiddleHighProcess_70abf0, HighProcessData_70abf0, ActorProcess_70abf0, TargetRef_70abf0, IsDisabled, SpeakerRef_70abf0, CanSpeak, SkipTimer, g_dialogueTimer_70abf0, GetRefHandle_2f60c0, GetTopicExtra_3f2930, SetTopicData_6ea7e0, GetWaitingForLip_6f5f90, PlayVoiceLine_71eb00, StartDialogue_71edf0, SetResponseFlags_5ec7b0, AdvanceResponse_5ec770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTSmartPointer_73cb60.h"

struct DialogueResponse_70abf0
{
    const char*  text;         // 00
    std::uint8_t unk08[0x28];  // 08
    void*        sound30;      // 30
};
static_assert(offsetof(DialogueResponse_70abf0, sound30) == 0x30, "DialogueResponse_70abf0::sound30 offset");

struct TopicInfo_70abf0
{
    // Returns true when the extra topic info bit is set.
    bool HasExtra() const { return (flags3C >> 13) & 1; }

    std::uint8_t  unk00[0x3C];  // 00
    std::uint16_t flags3C;      // 3C
};
static_assert(offsetof(TopicInfo_70abf0, flags3C) == 0x3C, "TopicInfo_70abf0::flags3C offset");

struct DialogueItem_70abf0 : public BSIntrusiveRefCounted
{
    ~DialogueItem_70abf0();  // external callee: 0x5ec640

    DialogueResponse_70abf0* GetResponse() const;  // external callee: 0x5ec790

    // Returns the topic pointer associated with this dialogue item.
    void* GetTopic() const { return unk28; }

    std::uint8_t      unk04[0x1C];  // 04
    TopicInfo_70abf0* topicInfo;    // 20
    void*             unk28;        // 28
    std::uint8_t      unk30[0x18];  // 30
};
static_assert(offsetof(DialogueItem_70abf0, topicInfo) == 0x20, "DialogueItem_70abf0::topicInfo offset");
static_assert(offsetof(DialogueItem_70abf0, unk28) == 0x28, "DialogueItem_70abf0::unk28 offset");
static_assert(sizeof(DialogueItem_70abf0) == 0x48, "DialogueItem_70abf0 size");

struct MiddleHighProcess_70abf0
{
    std::uint8_t unk00[0x238];  // 00
    void*        unk238;        // 238
};
static_assert(offsetof(MiddleHighProcess_70abf0, unk238) == 0x238, "MiddleHighProcess_70abf0::unk238 offset");

struct HighProcessData_70abf0
{
    std::uint8_t                         unk00[0x218];  // 00
    BSFixedString                        subtitle;      // 218
    std::uint8_t                         unk220[0xD4];  // 220
    std::uint32_t                        speakerHandle; // 2F4
    std::uint8_t                         unk2F8[0x1C];  // 2F8
    float                                timer314;      // 314
    std::uint8_t                         unk318[0x48];  // 318
    BSTSmartPointer<DialogueItem_70abf0> dialogueItem;  // 360
};
static_assert(offsetof(HighProcessData_70abf0, subtitle) == 0x218, "HighProcessData_70abf0::subtitle offset");
static_assert(offsetof(HighProcessData_70abf0, speakerHandle) == 0x2F4, "HighProcessData_70abf0::speakerHandle offset");
static_assert(offsetof(HighProcessData_70abf0, timer314) == 0x314, "HighProcessData_70abf0::timer314 offset");
static_assert(offsetof(HighProcessData_70abf0, dialogueItem) == 0x360, "HighProcessData_70abf0::dialogueItem offset");

struct ActorProcess_70abf0
{
    std::uint8_t              unk00[0x8];  // 00
    MiddleHighProcess_70abf0* middleHigh;  // 08
    HighProcessData_70abf0*   high;        // 10
};
static_assert(offsetof(ActorProcess_70abf0, middleHigh) == 0x8, "ActorProcess_70abf0::middleHigh offset");
static_assert(offsetof(ActorProcess_70abf0, high) == 0x10, "ActorProcess_70abf0::high offset");

struct TargetRef_70abf0
{
    // Returns true when the disabled form flag is set.
    bool IsDisabled() const { return (flags10 >> 11) & 1; }

    std::uint8_t         unk00[0x10];  // 00
    std::uint32_t        flags10;      // 10
    std::uint8_t         unk14[0xE4];  // 14
    ActorProcess_70abf0* process;      // F8
};
static_assert(offsetof(TargetRef_70abf0, flags10) == 0x10, "TargetRef_70abf0::flags10 offset");
static_assert(offsetof(TargetRef_70abf0, process) == 0xF8, "TargetRef_70abf0::process offset");

struct SpeakerRef_70abf0
{
    // Returns true when the speaker dialogue bit is set.
    bool CanSpeak() const { return (flagsE8 >> 7) & 1; }

    // Returns true when the dialogue timer skip bit is set.
    bool SkipTimer() const { return (flagsE8 >> 12) & 1; }

    std::uint8_t  unk00[0xE8];  // 00
    std::uint32_t flagsE8;      // E8
};
static_assert(offsetof(SpeakerRef_70abf0, flagsE8) == 0xE8, "SpeakerRef_70abf0::flagsE8 offset");

extern float g_dialogueTimer_70abf0;  // data at 0x209fff8

std::uint32_t* GetRefHandle_2f60c0(SpeakerRef_70abf0* a_speaker, std::uint32_t* a_outHandle);  // external callee: 0x2f60c0
void*          GetTopicExtra_3f2930(TopicInfo_70abf0* a_info);  // external callee: 0x3f2930
void           SetTopicData_6ea7e0(ActorProcess_70abf0* a_self, void* a_data);  // external callee: 0x6ea7e0
bool           GetWaitingForLip_6f5f90(ActorProcess_70abf0* a_self);  // external callee: 0x6f5f90
void           PlayVoiceLine_71eb00(HighProcessData_70abf0* a_high, DialogueResponse_70abf0* a_resp, SpeakerRef_70abf0* a_speaker, void* a_arg4);  // external callee: 0x71eb00
void           StartDialogue_71edf0(HighProcessData_70abf0* a_high, DialogueResponse_70abf0* a_resp, SpeakerRef_70abf0* a_speaker, TargetRef_70abf0* a_target, void* a_extra, bool a_flag);  // external callee: 0x71edf0
void           SetResponseFlags_5ec7b0(DialogueItem_70abf0* a_item, std::int32_t a_arg2, std::int32_t a_arg3);  // external callee: 0x5ec7b0
void           AdvanceResponse_5ec770(DialogueItem_70abf0* a_item);  // external callee: 0x5ec770

// Assigns the active dialogue item on the actor process, updates subtitle and speaker handle, and starts playback.
void Function70abf0(
    ActorProcess_70abf0*                 a_self,
    BSTSmartPointer<DialogueItem_70abf0> a_dialogue,
    SpeakerRef_70abf0*                   a_speaker,
    TargetRef_70abf0*                    a_target,
    bool                                 a_flag);  // compared: 0x70abf0
