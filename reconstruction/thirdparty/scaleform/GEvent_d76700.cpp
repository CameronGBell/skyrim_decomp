// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd76700 GEvent::ResetEvent
// Adapted bodies: none
#include "GEvent_d76700.h"

// Takes the event back to its unsignalled state, so that later waits block again.
void GEvent::ResetEvent()
{
    GMutex::Locker locker(&stateMutex);
    state = false;
    temporary = false;
}
