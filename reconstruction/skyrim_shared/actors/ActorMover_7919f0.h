// Source exposure: mixed (the executable's RTTI; the pinned image listing; sibling names through IMovementSetGoal; the merged skyrim_shared/actors/ActorMover_7918b0.cpp; the sources of the included skyrim_shared/actors/ActorMover_791b50.h, labelled there).
// Code origin: written from the pinned image listing; the steps are those of ActorMover::Function7918b0 in the merged ActorMover_7918b0.cpp, with one more for another request.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActorMover::Function7919f0 follows ActorMover::Function7918b0 of the merged ActorMover_7918b0.cpp (the whole method but the step for another request)
// ActorMover, Request3350988, MovementControllerNPC, MovementStateQuery3350988, BSTSmartPointer, MovementInterfaceKey, g_movementInterfaceKey3350988: from ActorMover_791b50.h, labelled there
// IMovementSetGoal, SetGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/combat/CombatPath_8d9000.h, declared again for the request and pointer types of ActorMover_791b50.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_f4.cpp:283
// ActorMover::Function7919f0, g_movementInterfaceKey3350980, a_request: GUESS(low)
// a_outFlag, current, first, kYes, second, setGoal, target: GUESS(low)
// CurrentMovementController, Query01, Query03, Query04, QueryInterface, _ptr, actor, controller: from skyrim_shared/actors/ActorMover_791b50.h, labelled there
#pragma once

#include "ActorMover_791b50.h"

// Takes the request that a mover should follow. Partial view: the slots after 01 are left out.
// RULE-EXCEPTION: R1, the merged header of this class brings its own Actor, BSTSmartPointer and MovementControllerNPC, which contradict those of the class ActorMover.
class IMovementSetGoal
{
public:
    virtual ~IMovementSetGoal();                                                  // 00
    virtual bool SetGoal(const BSTSmartPointer<Request3350988>& a_request);      // 01
};

extern const MovementInterfaceKey g_movementInterfaceKey3350980;  // rva: 0x3350980
