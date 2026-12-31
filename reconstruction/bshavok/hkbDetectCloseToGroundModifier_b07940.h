// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbVariableBindingSet_b00220.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbSymbolIdMap, hkbCharacter, hkbDetectCloseToGroundModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbEvent::id, hkbEvent::payload, hkbEvent::sender, hkbCharacter::eventQueue, hkbContext::character, hkbContext::eventQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbEvent, hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// GetNodeTemplate, unk00, internalToExternal, externalToInternal, hkbEventQueue, SetCapacity, PushBack, data, capacity, head, tail, count, symbolIds, isInternal, behavior, unk60, GetEventQueue, unk08, Deactivate, unk48, closeToGroundEventId, closeToGroundPayload, isCloseToGround: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable); hkbSymbolIdMap (hkReferencedObject); hkbCharacter (hkReferencedObject); hkbDetectCloseToGroundModifier (hkbModifier)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbVariableBindingSet_b00220.h"

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    hkbNode* GetNodeTemplate(hkbNode* a_node);  // callee at 0xace660
};

struct hkbEvent
{
    std::int32_t id;       // 00
    void*        payload;  // 08
    void*        sender;   // 10
};

// Goes from the numbers of one graph to those of another.
struct hkbSymbolIdMap
{
    std::uint8_t          unk00[0x10];         // 00
    hkArray<std::int32_t> internalToExternal;  // 10
    hkPointerMap          externalToInternal;  // 20
};

class hkbEventQueue
{
public:
    void SetCapacity(std::int32_t a_capacity);  // callee at 0xacb130

    // Adds an event at the end, with room for more when it is full.
    void PushBack(const hkbEvent& a_event)
    {
        if (count >= capacity) {
            if (capacity == 0) {
                SetCapacity(8);
            } else {
                SetCapacity(capacity * 2);
            }
        }
        if (tail == capacity) {
            tail = 0;
        }
        data[tail] = a_event;
        tail++;
        count++;
    }

    hkbEvent*       data;        // 00
    std::int32_t    capacity;    // 08
    std::int32_t    head;        // 0C
    std::int32_t    tail;        // 10
    std::int32_t    count;       // 14
    hkbSymbolIdMap* symbolIds;   // 18
    hkBool          isInternal;  // 20
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];  // 00
    hkbBehaviorGraph* behavior;     // 58
    std::uint8_t      unk60[0x20];  // 60
    hkbEventQueue*    eventQueue;   // 80
};

class hkbContext
{
public:
    hkbEventQueue* GetEventQueue() const { return eventQueue ? eventQueue : character->eventQueue; }

    hkbCharacter*  character;    // 00
    std::uint8_t   unk08[0x10];  // 08
    hkbEventQueue* eventQueue;   // 18
};

class hkbDetectCloseToGroundModifier : public hkbNode
{
public:
    void Deactivate(const hkbContext& a_context);

    std::uint8_t unk48[0x8];            // 48
    std::int32_t closeToGroundEventId;  // 50
    void*        closeToGroundPayload;  // 58
    std::uint8_t unk60[0x10];           // 60
    bool         isCloseToGround;       // 70
};
