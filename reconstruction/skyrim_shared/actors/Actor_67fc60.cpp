// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling AutoMemContext via bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67fc60 Actor::InitiateDoNothingPackage
// Adapted bodies: none
#include "Actor_67fc60.h"

// Switches to memory context 0x70 and installs a newly created do-nothing package if the actor's process level is below 2.
void Actor::InitiateDoNothingPackage()
{
    AutoMemContext context(0x70);
    if (currentProcess && currentProcess->processLevel < 2) {
        TESPackage* pkg = CreatePackage(0x1B);
        pkg->flags20 |= 0x4;
        pkg->SetTarget(nullptr);
        PutCreatedPackage(pkg, false, true);
    }
}
