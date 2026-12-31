// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through AutoRegisterMovementAgentCreator_a83b0.h, included here; skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.h, labelled there; the sibling name of the called type-name accessor, as the merged unit of that accessor has it).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.cpp) and written from the pinned image listing.
// Adapted bodies: the form of the compared initialiser, from the merged unit 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.cpp)
// g_MovementHandlerAgentPlayerControlsRegistration: GUESS(low); the name the merged unit of its teardown (0x179dab0) uses
// 0xa84f0 g_MovementHandlerAgentPlayerControlsRegistration (initialiser)
// CI hash: 0xa84f0 ??__Eg_MovementHandlerAgentPlayerControlsRegistration@@YAXXZ
#include "MovementHandlerAgentPlayerControls_a84f0.h"

// Registers a creator of MovementHandlerAgentPlayerControls objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementHandlerAgentPlayerControls> g_MovementHandlerAgentPlayerControlsRegistration(
    kPlayerControlsAgentType, MovementHandlerAgentPlayerControls::QClassAgentType());
