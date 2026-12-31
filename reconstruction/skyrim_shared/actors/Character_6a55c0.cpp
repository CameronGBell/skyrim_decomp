// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a55c0 Character::Function6a55c0
// Adapted bodies: none
#include "Character_6a55c0.h"

// Runs a call on the actor's mover while the thread's allocation context is switched.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6a55c0(void* a_arg1, float a_arg2, void* a_arg3)
{
    AutoMemContext context(0x4E);
    currentProcess->Function6f41d0(this, &a_arg3);
    Unk4e0270* object = *Function11b7070(a_arg1);
    void* second = object->Function4e0270();
    void* first = object->Function4e0340();
    GetActorMover()->Function78fd60(a_arg1, first, second, a_arg2, a_arg3);
}
