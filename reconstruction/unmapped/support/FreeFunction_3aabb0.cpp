// Source exposure: mixed (pinned image listing and CrashLogger layouts, RTTI and community headers and sibling symbols and code through the included declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3aabb0 Function3aabb0
// CI hash: 0x3aabb0 ?Function3aabb0@@YAPEAVBGSSceneAction@@I@Z
// Adapted bodies: none
#include "FreeFunction_3aabb0.h"

// Create a scene action of the requested kind under the scene allocation context.
BGSSceneAction* Function3aabb0(unsigned a_kind)
{
    constexpr unsigned kSceneContext = 0x6e;
    enum { kDialogue, kPackage, kTimer };
    ScopedCtx_147420 context(kSceneContext);
    BGSSceneAction* action = nullptr;
    switch (a_kind) {
    case kDialogue:
        action = new BGSSceneActionDialogue;
        break;
    case kPackage:
        action = new BGSSceneActionPackage;
        break;
    case kTimer:
        action = new TimerAction3aabb0;
        break;
    }
    return action;
}
