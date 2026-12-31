// Source exposure: mixed (CrashLogger PDB names; community declarations; the sources the included headers name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEventManager, BGSStoryEvent, BGSStoryEvent::id, BGSStoryEvent::index, BGSStoryEvent::members, events, eventArrayLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of this class use another BSTArray
// a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryEventManager::unk00, a_eventData, a_place, place, result, context, StoryEventArray::GetEvent, Function532a60, StoryEventArray, StoryEventArray::AddEvent, StoryEventArray::ConstructItems, a_first, a_count, item, kStoryEventContext: GUESS(low)
// BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, SpinLock6437f0, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

// Something that happened and may start a quest.
class BGSStoryEvent
{
public:
    BGSStoryEvent(std::uint32_t a_index, const void* a_eventData);  // callee at 0x532820

    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");

std::int32_t Function532a60(BGSStoryEvent* a_event);  // callee at 0x532a60

// The waiting events.
class StoryEventArray : public BSTArray<BGSStoryEvent, BSTArrayHeapAllocator>
{
public:
    // Makes events in places that are reserved already.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count, std::uint32_t a_index, const void* a_eventData)
    {
        BGSStoryEvent* item = static_cast<BGSStoryEvent*>(QBuffer()) + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) BGSStoryEvent(a_index, a_eventData);
            ++item;
        }
    }

    // Makes an event at the end and returns its place, or -1 when there is no room.
    std::uint32_t AddEvent(std::uint32_t a_index, const void* a_eventData)
    {
        const std::uint32_t place = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(BGSStoryEvent));
        if (place != 0xFFFFFFFF) {
            ConstructItems(place, 1, a_index, a_eventData);
        }
        return place;
    }

    BGSStoryEvent* GetEvent(std::uint32_t a_place) { return static_cast<BGSStoryEvent*>(QBuffer()) + a_place; }
};

class BGSStoryEventManager
{
public:
    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_eventData);  // compared: 0x5339b0

    std::uint8_t    unk00[0x48];     // 00
    StoryEventArray events;          // 48
    SpinLock6437f0  eventArrayLock;  // 60
};
static_assert(offsetof(BGSStoryEventManager, events) == 0x48, "BGSStoryEventManager::events offset");
static_assert(offsetof(BGSStoryEventManager, eventArrayLock) == 0x60, "BGSStoryEventManager::eventArrayLock offset");
