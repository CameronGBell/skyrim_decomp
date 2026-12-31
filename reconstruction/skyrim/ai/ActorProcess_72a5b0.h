// Source exposure: mixed (the pinned image, community declarations, CrashLogger names through ActorProcess_726ce0.h and momusdigital/f4_decomp through bscore/BSTArray_ce0980.h and ProcessLists_77e050.h).
// Code origin: original handle comparison and removal using the shared array helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, RemoveCommandedActor, CommandedActorData, commandedActors, commandedActor, middleHigh, a_data: from ActorProcess_726ce0.h, labelled there
// handle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// size: from bscore/BSTArray_ce0980.h, labelled there
// Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bscore/BSTArray_ce0980.h, labelled there
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from ProcessLists_77e050.h, labelled there
// operator==, a_left, a_right, index: GUESS(low)
#pragma once

#include "ActorProcess_726ce0.h"
#include "ProcessLists_77e050.h"

// The search compares the actor handles and ignores the active effects.
inline bool operator==(const CommandedActorData& a_left, const CommandedActorData& a_right)
{
    return a_left.commandedActor.handle == a_right.commandedActor.handle;
}
