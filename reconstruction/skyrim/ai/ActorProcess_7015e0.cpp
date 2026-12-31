// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Draft: published near miss drafts/sse-steam-1-7-104/7015e0.cpp of this project, finished here
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7015e0 ActorProcess::GetReanimator
// Adapted bodies: none
#include "ActorProcess_7015e0.h"

Actor* ActorProcess::GetReanimator()
{
    Actor* result = nullptr;
    if (high) {
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> caster(high->reanimateCaster);
        result = caster.get();
    }
    return result;
}
