// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; sibling names, some through solved units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11cbb10 BSPathingRequest::CopyTo
// CI hash: 0x11cbb10 ?CopyTo@BSPathingRequest@@UEAAXPEAV1@@Z
// Adapted bodies: none in this file; the headers name their own
#include "BSPathingRequest_11cbb10.h"

// Copies what the search is asked for to another request. The angle tolerance of the goal is not copied.
void BSPathingRequest::CopyTo(BSPathingRequest* a_dest)
{
    if (a_dest) {
        a_dest->start = start;
        a_dest->goal = goal;
        a_dest->restrictions = restrictions;
        a_dest->searchParameters = searchParameters;
        a_dest->actorAttributes = actorAttributes;
        movementActorAvoidanceParameters.CopyTo(a_dest->movementActorAvoidanceParameters);
        a_dest->defaultParameters = defaultParameters;
    }
}
