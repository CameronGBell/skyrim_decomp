// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB, 2013 map and sibling decompilation names through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8ca00 Functionc8ca00
// Adapted bodies: none.
#include "FreeFunction_c8ca00.h"

#include <new>

// Release the set before constructing the block list in its place.
void Functionc8ca00(Agent_c8ca00& agent, void* owner)
{
    ReleaseAllEntries(&agent.entries, agent.manager, owner);
    agent.usingSet = false;
    new (&agent.track) BlockList_c9caf0();
    Functionc9caf0(&agent.track);
    agent.unk9A = 25;
    agent.unk50 = 0;
}
