// Source exposure: mixed (community declarations and the other sources of the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x5edec0 FirstResponse
// Adapted bodies: none
#include "FreeFunction_5edec0.h"

// Goes back to the first response and reports whether there is one.
bool FirstResponse(Dialogue_5edec0& a_owner)
{
    a_owner.currentResponse = &a_owner.responses;
    return a_owner.HasResponse();
}
