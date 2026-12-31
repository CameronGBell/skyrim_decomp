// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through AutoRegisterMovementAgentCreator_a83b0.h, included here; skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.h, labelled there; the sibling name of the called type-name accessor, as the merged unit of that accessor has it).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.cpp) and written from the pinned image listing.
// Adapted bodies: the form of the compared initialiser, from the merged unit 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.cpp)
// MovementHandlerAgentPlayerControls: EXE_RTTI
// MovementHandlerAgentPlayerControls::QClassAgentType: SIBLING(fo4-private@1b765c70, author-permission); named as in the merged unit of this accessor
// kPlayerControlsAgentType: GUESS(low) OBSERVED; the name is a guess, the value is the number the pinned image passes when it registers this agent
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include "AutoRegisterMovementAgentCreator_a83b0.h"

// Declared as far as this unit needs it; the header of the merged class declares its own BSFixedString, which cannot be
// included beside bscore/BSFixedString.h. The function returns the type name that the agent is registered under.
class MovementHandlerAgentPlayerControls
{
public:
    static const BSFixedString& QClassAgentType();  // callee at 0x7a3f10, declared only
};

// The type number of the player-controls agent in the manager. The direct-control agent, another class, has 0x80 (merged
// unit at 0xa83b0).
constexpr auto kPlayerControlsAgentType = 0x81;
