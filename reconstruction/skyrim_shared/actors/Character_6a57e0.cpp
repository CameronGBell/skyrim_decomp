// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a57e0 Character::Function6a57e0
// Adapted bodies: none
#include "Character_6a57e0.h"

// Runs a call on the actor's mover while the thread's allocation context is switched.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6a57e0(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4, void* a_arg5)
{
    AutoMemContext context(0x4E);
    currentProcess->Function6f41d0(this, &a_arg5);
    GetActorMover()->Function78fd60(a_arg1, a_arg2, a_arg3, a_arg4, a_arg5);
}
