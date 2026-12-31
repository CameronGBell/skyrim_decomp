// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names through a merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x4e2480 PathingLockData::PathingLockData
// CI hash: 0x4e2480 ??0PathingLockData@@QEAA@AEBV?$BSPointerHandle@VActor@@@@_N@Z
#include "PathingLockData_4e2480.h"

// Remembers the actor and, if it still exists, takes over what decides which locks it can open.
PathingLockData::PathingLockData(const ActorHandle& a_hActor, bool a_unk40) :
    hActor(a_hActor),
    unk40(a_unk40)
{
    const ActorPointer18ff80 actor(a_hActor);
    if (actor) {
        lockData = ActorLockData(actor.get());
    }
}
