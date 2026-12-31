// Source exposure: mixed (community declarations, project reconstructions and drafts, 2013 Skyrim map names, and the pinned image listing).
// Code origin: adapted from the merged handle lookup below, using the name from drafts/sse-steam-1-7-104/75adf0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75adf0 PlayerCharacter::ResolveHandle75adf0
// CI hash: 0x75adf0 ?ResolveHandle75adf0@PlayerCharacter@@QEAAPEAVActor@@XZ
// Adapted bodies: PlayerCharacter::ResolveHandle75adf0 follows CommandEffect::GetVisualsTarget in skyrim/magic/CommandEffect_5c4900.cpp (0x5c4900)
#include "PlayerCharacter_75adf0.h"

// Borrow the actor without keeping a reference for the caller.
Actor* PlayerCharacter::ResolveHandle75adf0()
{
    const NiPointer<Actor>& actor = PlayerTargetLock(actorDoingPlayerCommand).hold;
    return actor.get();
}
