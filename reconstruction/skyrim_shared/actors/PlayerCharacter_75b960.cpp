// Source exposure: mixed (community declarations, project reconstructions and drafts, 2013 Skyrim map names, and the pinned image listing).
// Code origin: adapted from the merged handle lookup below, using the name from drafts/sse-steam-1-7-104/75b960.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75b960 PlayerCharacter::GetAssumedIdentity
// CI hash: 0x75b960 ?GetAssumedIdentity@PlayerCharacter@@QEBAPEAVActor@@XZ
// Adapted bodies: PlayerCharacter::GetAssumedIdentity follows CommandEffect::GetVisualsTarget in skyrim/magic/CommandEffect_5c4900.cpp (0x5c4900).
#include "PlayerCharacter_75b960.h"

// Borrow the actor without keeping a reference for the caller.
Actor* PlayerCharacter::GetAssumedIdentity() const
{
    const NiPointer<Actor>& actor = AssumedIdentityLock(assumedIdentity).hold;
    return actor.get();
}
