// Source exposure: mixed (the pinned image, community declarations, CrashLogger names through ActorProcess_726ce0.h and momusdigital/f4_decomp through bscore/BSTArray_ce0980.h and ProcessLists_77e050.h).
// Code origin: original handle comparison and removal using the shared array helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x72a5b0 ActorProcess::RemoveCommandedActor
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_c_o2.cpp:68 resembles ActorProcess::RemoveCommandedActor (found after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none in this file. BSTArray::Find and RemoveFast are defined and credited in bscore/BSTArray_ce0980.h and ProcessLists_77e050.h respectively.
#include "ActorProcess_72a5b0.h"

// Removes the first entry for this actor and fills the gap from the end of the list.
void ActorProcess::RemoveCommandedActor(const CommandedActorData& a_data)
{
    if (middleHigh) {
        const std::uint32_t index = middleHigh->commandedActors.Find(a_data);
        if (index < middleHigh->commandedActors.size()) {
            RemoveFast(middleHigh->commandedActors, index, 1);
        }
    }
}
