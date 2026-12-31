// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 map's names; the pinned image listing; NG, FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x700e00 AIProcess::UpdateMovementDirection
// CI hash: 0x700e00 ?UpdateMovementDirection@AIProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "AIProcess_700e00.h"

// Tells the animation graph of a flying actor in which direction it moves.
void AIProcess::UpdateMovementDirection(Actor* a_actor)
{
    if (high && a_actor->IsFlying()) {
        NiPoint3 direction;
        a_actor->Function11d5f80(direction, false);
        a_actor->SetGraphVariable(FixedStrings::GetSingleton()->movementDirection, direction);
    }
}
