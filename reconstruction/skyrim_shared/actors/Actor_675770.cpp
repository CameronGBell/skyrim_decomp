// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x675770 Actor::SetIsGhost
// Adapted bodies: none
#include "Actor_675770.h"

// Updates the actor's ghost extra data and cached process flag, then marks the form changed.
void Actor::SetIsGhost(bool a_isGhost)
{
    if (baseObject->actorData.IsGhost() == a_isGhost) {
        extraList.RemoveByType(0x1f);
    } else {
        extraList.SetGhostExtra(a_isGhost);
    }
    if (currentProcess && currentProcess->cachedValues) {
        if (a_isGhost) {
            currentProcess->cachedValues->SetGhostFlag();
        } else {
            currentProcess->cachedValues->ClearGhostFlag();
        }
    }
    AddChange(0x80000000u);
}
