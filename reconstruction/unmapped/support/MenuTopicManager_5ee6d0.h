// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// MenuTopicManager, MenuTopicManager::SelectResponseAt: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TopicInfo5ee6d0, TopicData5ee6d0, TopicNode5ee6d0, TopicFormBase5ee6d0, TopicSpeaker5ee6d0, TopicRefPtr5ee6d0, BuildTopicResponse5ee6d0, gTopicPlayer5ee6d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TopicSpeaker5ee6d0;

class TopicInfo5ee6d0
{
public:
    void* BuildResponse(TopicSpeaker5ee6d0* speaker, void* player, std::uint32_t arg3, void* arg4, void* arg5);
};

struct TopicData5ee6d0
{
    std::uint8_t unk00[0x50];
    TopicInfo5ee6d0* topicInfo50;
};
static_assert(offsetof(TopicData5ee6d0, topicInfo50) == 0x50, "topicInfo50 offset");

struct TopicNode5ee6d0
{
    TopicData5ee6d0* data00;
    TopicNode5ee6d0* next08;
};
static_assert(offsetof(TopicNode5ee6d0, next08) == 0x08, "next08 offset");

class TopicFormBase5ee6d0
{
public:
    virtual ~TopicFormBase5ee6d0();

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x05];
};
static_assert(offsetof(TopicFormBase5ee6d0, formType1A) == 0x1A, "formType1A offset");
static_assert(sizeof(TopicFormBase5ee6d0) == 0x20, "TopicFormBase5ee6d0 size");

class TopicSpeaker5ee6d0 : public TopicFormBase5ee6d0, public BSHandleRefObject
{
public:
    void NotifyTopic(TopicInfo5ee6d0* info);
    void ApplyResponse(void* response);
};

using TopicRefPtr5ee6d0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TopicSpeaker5ee6d0>>;

extern void* gTopicPlayer5ee6d0;

class MenuTopicManager
{
public:
    bool SelectResponseAt(std::int32_t index);

    std::uint8_t unk00[0x18];
    TopicNode5ee6d0* selected18;
    TopicNode5ee6d0* listHead20;
    std::uint8_t unk28[0x40];
    BSPointerHandle<TopicSpeaker5ee6d0> speakerHandle68;
    std::uint8_t unk6C[0x4B];
    bool skipFirstB7;
};
static_assert(offsetof(MenuTopicManager, selected18) == 0x18, "selected18 offset");
static_assert(offsetof(MenuTopicManager, listHead20) == 0x20, "listHead20 offset");
static_assert(offsetof(MenuTopicManager, speakerHandle68) == 0x68, "speakerHandle68 offset");
static_assert(offsetof(MenuTopicManager, skipFirstB7) == 0xB7, "skipFirstB7 offset");
