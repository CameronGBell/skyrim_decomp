// Source exposure: mixed (community declarations; sibling sources, Fallout 4 PDB names and community headers through the included headers; the run-time type information of the image; the pinned image listing; the public Fallout 3 sibling decompilation; the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7022e0 ActorProcess::Function7022e0
// CI hash: 0x7022e0 ?Function7022e0@ActorProcess@@QEAAXXZ
// Adapted bodies: none
#include "ActorProcess_7022e0.h"

// Lets go of the counted object at 0x1E8 of the high process data, if there is one, in its own allocation context.
void ActorProcess::Function7022e0()
{
    if (high && high->unk1E8) {
        AutoMemContext context(kProcessContext);
        high->unk1E8 = nullptr;
    }
}
