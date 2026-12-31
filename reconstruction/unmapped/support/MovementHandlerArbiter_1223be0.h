// Source exposure: mixed (the executable's run-time type information; sibling game-code names and body, fo4-private through the merged BSTArray_3aa130.h; community declarations; the pinned image listing).
// Code origin: twin of the merged 0x1224da0 (unmapped/support/MovementPlannerArbiter_1224da0.cpp of this project): the same steps on an array at another place; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerArbiter_1223be0: EXE_RTTI; the class whose table holds this function in slot 15, with this unit's address as suffix
// AddAgent, agents, unk08, Slot01, a_agent: GUESS(low)
// MovementAgent_1224da0, MovementPlannerAgent_1224da0: from the included header, labelled there
#pragma once

#include "MovementPlannerArbiter_1224da0.h"

// Keeps what the agents hand out for it.
class MovementHandlerArbiter_1223be0
{
public:
    virtual ~MovementHandlerArbiter_1223be0();
    virtual void* Slot01();

    // Asks the agent for the side that belongs to this object and keeps it. Returns true when there was one.
    bool AddAgent(MovementAgent_1224da0* const& a_agent);  // compared: 0x1223be0

    std::uint8_t                                                   unk08[0x40];  // 08
    BSTArray<MovementPlannerAgent_1224da0*, BSTArrayHeapAllocator> agents;       // 48
};
static_assert(offsetof(MovementHandlerArbiter_1223be0, agents) == 0x48, "MovementHandlerArbiter_1223be0::agents offset");
