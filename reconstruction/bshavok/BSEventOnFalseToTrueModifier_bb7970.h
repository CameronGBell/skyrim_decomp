// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and a Fallout 4 sibling declaration through hkbEventQueue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged BSEventOnFalseToTrueModifier_bb7840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventOnFalseToTrueModifier: EXE_RTTI STANDIN; declared again because the base classes of BSEventOnFalseToTrueModifier_bb7840.h have no virtual functions
// EventSlot, enabled, variable, event, slot1, slot2, slot3, wasVariable: GUESS(low); as in that header
// Update, a_context, a_timestep, hkbModifier, hkbContext, hkbEventProperty, GetEventQueue, Enqueue: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSLimbIKModifier_bb8880.h"
#include "hkbEventQueue.h"

// An event to send, with the switch that allows it and the variable that triggers it.
struct EventSlot
{
    bool             enabled;   // 00
    bool             variable;  // 01
    hkbEventProperty event;     // 08
};
static_assert(sizeof(EventSlot) == 0x18, "EventSlot size");

// Sends an event when its variable becomes true. It has room for three.
class BSEventOnFalseToTrueModifier : public hkbModifier
{
public:
    void Update(const hkbContext& a_context, float a_timestep) override;  // 05, compared: 0xbb7970

    EventSlot slot1;           // 50
    EventSlot slot2;           // 68
    EventSlot slot3;           // 80
    bool      wasVariable[3];  // 98
};
static_assert(offsetof(BSEventOnFalseToTrueModifier, slot1) == 0x50, "BSEventOnFalseToTrueModifier::slot1 offset");
static_assert(offsetof(BSEventOnFalseToTrueModifier, wasVariable) == 0x98, "BSEventOnFalseToTrueModifier::wasVariable offset");
static_assert(sizeof(BSEventOnFalseToTrueModifier) == 0xA0, "BSEventOnFalseToTrueModifier size");
