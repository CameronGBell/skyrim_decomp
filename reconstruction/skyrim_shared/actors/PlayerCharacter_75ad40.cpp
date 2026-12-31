// Source exposure: mixed (community headers; the pinned image listing, public Fallout 4 sibling helpers through the shared header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing with the shared helpers credited below.
// 0x75ad40 PlayerCharacter::GetLookingAtLocation
// Adapted bodies: gamebryo/nimain/NiPoint3_f23b90.h supplies the NiPoint3 operators adapted from the public Fallout 4 sibling.
#include "PlayerCharacter_75ad40.h"

NiPoint3 PlayerCharacter::GetLookingAtLocation() const
{
    NiPoint3 point = g_pointZero331c458;
    if (!IsSeenInThirdPerson() && g_playerCamera31a5478->GetFirstPersonLookPoint8f89b0(point)) {
        point.z += g_firstPersonLookHeight20b74f0;
    } else {
        point = Actor::GetLookingAtLocation();
    }
    return point;
}
