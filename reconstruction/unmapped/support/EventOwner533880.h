// Source exposure: mixed (the pinned image listing; community headers and permitted sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; name from BGSLoadGameBuffer.h
// LoadBuffer533880, LoadCount, StoryEvent533880, LoadGame, id, index, members, g_nextEvent32043a8, EventOwner533880, LoadEvents, unk00, events: GUESS(low) STANDIN
// Types from the included project headers are labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSTArray_ce0a20.h"

// The reader of a saved game.
class LoadBuffer533880
{
public:
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_unitSize);  // callee at 0x637e70
    std::uint32_t LoadCount();                                                                // callee at 0x637e10
};

// One reported event.
class StoryEvent533880
{
public:
    StoryEvent533880();                          // callee at 0x532760
    void LoadGame(LoadBuffer533880* a_buffer);  // callee at 0x532c50

    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(sizeof(StoryEvent533880) == 0x38, "StoryEvent533880 size");

extern std::uint32_t g_nextEvent32043a8;  // data at 0x32043a8

// Partial view of the owner of the waiting events.
class EventOwner533880
{
public:
    void LoadEvents(LoadBuffer533880* a_buffer);  // compared: 0x533880

    std::uint8_t                                     unk00[0x48];  // 00
    BSTArray<StoryEvent533880, BSTArrayHeapAllocator> events;       // 48
};
static_assert(offsetof(EventOwner533880, events) == 0x48, "EventOwner533880::events offset");
