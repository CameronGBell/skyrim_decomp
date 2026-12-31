// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a5a40 Character::Function6a5a40
// Adapted bodies: none
#include "Character_6a5a40.h"

// Runs a call on the actor's mover while the thread's allocation context is switched.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6a5a40(void* a_arg1, float a_arg2, float a_arg3, void* a_arg4)
{
    AutoMemContext context(0x4E);
    currentProcess->Function6f41d0(this, &a_arg4);
    GetActorMover()->Function790180(a_arg1, a_arg2, a_arg3, a_arg4);
}
