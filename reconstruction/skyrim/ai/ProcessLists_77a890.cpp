// Source exposure: mixed (community declarations; sibling game-code names through bscore/BSTArray_3aa130.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x77a890 ProcessLists::AddReference
// CI hash: 0x77a890 ?AddReference@ProcessLists@@QEAAXAEBUActorHandle@@W4PROCESS_TYPE@@@Z
// Adapted bodies: none in this file; the included headers name theirs
// kNoRoom, guard, list, index, item: GUESS(low)
#include "ProcessLists_77a890.h"

#include "bscore/BSReadWriteLock_ef20.h"

namespace
{
// What the growth step returns when there is no room.
constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;
}

// Adds an actor to the list of its level.
void ProcessLists::AddReference(const ActorHandle& a_actor, PROCESS_TYPE a_level)
{
    BSWriteLockGuard  guard(g_lock3245560);
    ActorHandleArray& list = *allProcesses[static_cast<std::int32_t>(a_level)];
    const std::uint32_t index = list.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&list), list.QAllocSize(), sizeof(ActorHandle));
    if (index != kNoRoom) {
        ActorHandle* const item = static_cast<ActorHandle*>(list.QBuffer()) + index;
        *item = a_actor;
    }
}
