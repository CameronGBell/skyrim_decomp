// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x675c30 Actor::Function675c30
// Adapted bodies: none
#include "Actor_675c30.h"

// Returns true if this actor is not mounted by the player and is farther from the player than the scaled distance threshold.
bool Actor::Function675c30() const
{
    float threshold = g_setting207ba40_675c30 * g_scale18215d4_675c30;
    float thresholdSq = threshold * threshold;
    Actor* player = g_player675c30;
    bool mountedByPlayer;
    {
        NiPointer_675c30 rider;
        mountedByPlayer = GetMountedBy(rider) && rider.ptr == player;
    }
    if (!mountedByPlayer && g_player675c30->GetDistanceBetweenSquared(this, false, true) > thresholdSq) {
        return true;
    }
    return false;
}
