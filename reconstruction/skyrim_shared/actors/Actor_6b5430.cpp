// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5430 Actor::ShouldRespondToActorCollision
// Adapted bodies: none
#include "Actor_6b5430.h"

// Determines whether this actor should respond to a collision with *a_otherPtr, resetting process state on early reject.
bool Actor::ShouldRespondToActorCollision(void* a_arg1, Actor** a_otherPtr)
{
    (void)a_arg1;
    if (currentProcess && !currentProcess->unk137 && !g_singleton31df408_6b5430->unkB1 &&
        !IsRunning() && !Function6756b0() && !SlotE3() && *a_otherPtr &&
        (!race || race->size < 2)) {
        if ((*a_otherPtr)->actorState.DoGetMoveModeBits(0x100) || !IsMoving()) {
            return true;
        }
        return false;
    }
    // NOTE: original calls the process here without a null check, although the condition above tests it.
    currentProcess->Function702520();
    return false;
}
