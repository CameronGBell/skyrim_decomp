// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; Fallout 4 sibling names, through merged units; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x683c70 Actor::TrespassAlarm
// CI hash: 0x683c70 ?TrespassAlarm@Actor@@QEAAXPEAVTESObjectREFR@@PEAVTESForm@@H@Z
// Adapted bodies: none
#include "Actor_683c70.h"

void Actor::TrespassAlarm(TESObjectREFR* a_ref, TESForm* a_ownership, std::int32_t a_crime)
{
    // What a teammate does counts as done by the player.
    if (IsPlayerTeammate()) {
        g_player3230778->TrespassAlarm(a_ref, a_ownership, a_crime);
        return;
    }

    if (this == g_actor31df300 && g_player3230778->unkBEC_2 && currentProcess) {
        Crime* crime;
        if (a_crime == -1) {
            crime = new Crime(CRIME_TYPE::kTrespass, TESObjectREFR::GetHandle(a_ref), GetHandle(this), nullptr, 0, nullptr);
            g_processLists219e570->AddCrime781c50(crime);
            if (extraList.GetTrespassPackage()) {
                extraList.GetTrespassPackage()->crimeID = crime->GetCrimeID();
            }
        } else {
            crime = g_processLists219e570->GetCrimeByID(CRIME_TYPE::kTrespass, a_crime);
        }

        if (crime) {
            if (this == g_player3230778.get()) {
                ++g_player3230778->trespassCount;
            }

            if (a_ownership) {
                if (Actor* const reporter = FindOwner683c70(a_ownership, crime)) {
                    reporter->ReportCrime69d730(crime);
                    if (crime->crimeFaction) {
                        currentProcess->CallforHelpQueued(this, crime);
                    }
                }
            }

            if (crime->crimeFaction && IsAliveOrNone6be290(ActorRefPtr(crime->GetCriminal()))) {
                ResponderArray683c70 responders;
                FindActorsToRespondToCrimeinHighListVisitor visitor(&responders, crime);
                g_processLists219e570->ForHighProcessArray(visitor);
                for (std::uint32_t i = 0; i < responders.QSize(); ++i) {
                    const ActorRefPtr responder(ReadAt(responders, i));
                    if (responder) {
                        crime->AddActorToKnowList(responders[i]);
                        responder->currentProcess->SetCrimeToReactTo(crime);
                    }
                }
            }

            const TrespassStoryEvent683c70 event(a_ref, this, GetCurrentLocation(), crime->IsReported());
            BGSStoryEventManager::GetSingleton()->AddEvent(event);
        }
    }
}
