// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names and layouts; names of the sibling f4_decomp; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a1170 Actor::ProcessDeath
// CI hash: 0x6a1170 ?ProcessDeath@Actor@@QEAAXXZ
// Target: sse-steam-1-7-104, 760 bytes
// Adapted bodies: both BSPointerHandleManagerInterface::GetSmartPointer, from the merged units bscore/BSPointerHandleManagerInterface (0x18ff80) and bscore/BSPointerHandleManagerInterface_17ed00 (0x17ed00); NiPointer::NiPointer, NiPointer::operator= and NiPointer::Attach, from the merged gamebryo/nimain/NiPointer_4cb130.h (all in the header)
#include "Actor_6a1170.h"

#include <cfloat>

// Settles everything that follows from the actor's death once: the murder, the event for the scripts, combat, packages and
// the place at the player's side. Later calls only set the life state again.
void Actor::ProcessDeath()
{
    if (IsUnkillable()) {
        return;
    }
    if (HasBoolBit(kSetOnDeath)) {
        SetLifeState(ACTOR_LIFE_STATE::kDead);
        return;
    }
    boolBits |= 1u << kSetOnDeath;

    if (HasBoolBit(kMurderAlarm)) {
        ActorSmartPointer killer(myKiller);
        if (killer) {
            Function683550(killer.get());
        }
    }
    if (myKiller == g_playerHandle3230774 && HasBoolBit(kMurderAlarm) && GetActorBase()) {
        GetActorBase()->Function1dddd0(0);
    }

    {
        ObjectRefSmartPointer killer(myKiller);
        ObjectRefSmartPointer dying(CreateRefHandle());
        ScriptEventSourceHolder::GetScriptEventSourceHolder()->SendDeathEvent(dying, killer, true);
    }

    SetLifeState(ACTOR_LIFE_STATE::kDead);
    if (combatController) {
        StopCombat();
    }
    if (currentProcess) {
        currentProcess->SetGreetingTimer(FLT_MAX);
        currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(), ActorProcess::kNoMarker);
        EndCurrentPackage(false);
        currentProcess->ClearRunOncePackage(this);
        currentProcess->ClearCurrentPackage(this);
        currentProcess->Function6f4b40();
    }
    if (this != g_player3230778) {
        if (HasBoolBit(kPlayerTeammate)) {
            g_player3230778->Function757ed0();
        }
        boolBits &= ~(1u << kPlayerTeammate);
        boolFlags |= 1u << kCanDoFavor;
    }
}
