// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x685fc0 Actor::IsOverEncumbered
// Adapted bodies: none
#include "Actor_685fc0.h"

// Returns whether the actor is the player, not in god mode or mounted, and carrying more than their modified carry weight.
bool Actor::IsOverEncumbered()
{
    if (this != g_playerActor || IsGodMode() || IsOnMount()) {
        return false;
    }
    Actor* player = g_playerSingleton;
    float carryWeight = player->avOwner.GetActorValue(0x20);
    HandleEntryPoint(10, player, &carryWeight);
    const float maxCarry = carryWeight;
    return player->avOwner.GetActorValue(0x1F) > maxCarry;
}
