// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through skyrim/ai/ProcessLists_7882b0.cpp; that file, skyrim/ai/ProcessLists_219e570.h, skyrim/ai/Actor.h, skyrim/ai/BSPointerHandleManagerInterface.h and bscore/BSTArray_ce0a20.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x7882b0 (skyrim/ai/ProcessLists_7882b0.cpp), which fills the other queue, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function_788450, from ProcessLists::AddActorToInitPackageLocationsQueue (0x7882b0) of this project, itself adapted from src/f4staging/f4blk_140f10000_0_f4.cpp:803-830 of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_0_f4.cpp:803-830 (the body of Function_788450, through skyrim/ai/ProcessLists_7882b0.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x788450 Function_788450
// CI hash: 0x788450 ?Function_788450@@YAXPEAVProcessLists@@V?$BSPointerHandle@VActor@@@@@Z
// ActorHandleArray, BSSpinLockGuard, ScopedMemoryContext: from skyrim/ai/Actor.h, labelled there
// kNoIndex: from bscore/BSTArray_ce0a20.h, labelled there
#include "FreeFunction_788450.h"

// Puts the actor into the queue if it is not there yet. guess: for actors whose place for an animation is still to be worked out.
void Function_788450(ProcessLists* a_lists, ActorHandle a_actor)
{
    BSSpinLockGuard guard(a_lists->packageLocationsQueueLock);
    if (a_lists->initAnimPositionQueue.Find(a_actor) == ActorHandleArray::kNoIndex) {
        ScopedMemoryContext context(kProcessListsMemory);
        PushActorHandle78bb20(a_lists->initAnimPositionQueue, a_actor);
    }
}
