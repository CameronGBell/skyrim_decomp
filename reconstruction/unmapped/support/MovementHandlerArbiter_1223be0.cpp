// Source exposure: mixed (the executable's run-time type information; sibling game-code names and body, fo4-private through the merged BSTArray_3aa130.h; community declarations; the pinned image listing).
// Code origin: twin of the merged 0x1224da0 (unmapped/support/MovementPlannerArbiter_1224da0.cpp of this project): the same steps on an array at another place; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementHandlerArbiter_1223be0::AddAgent, from MovementPlannerArbiter_1224da0::AddPlannerAgent of this project
// 0x1223be0 MovementHandlerArbiter_1223be0::AddAgent
// added, agent, planner: GUESS(low)
#include "MovementHandlerArbiter_1223be0.h"

// Asks the agent for its side and keeps that; true when there was one.
bool MovementHandlerArbiter_1223be0::AddAgent(MovementAgent_1224da0* const& a_agent)
{
    bool added = false;
    if (MovementAgent_1224da0* const agent = a_agent) {
        MovementPlannerAgent_1224da0* const planner = agent->Slot03(Slot01());
        added = planner != nullptr;
        if (added) {
            agents.Add(planner);
        }
    }
    return added;
}
