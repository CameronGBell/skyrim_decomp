// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x681de0 Actor::StealAlarm
// CI hash: 0x681de0 ?StealAlarm@Actor@@QEAAXPEAVTESObjectREFR@@PEAVTESForm@@HH1_N@Z
// Adapted bodies: none; the header names one resembling helper
#include "Actor_681de0.h"

// Records a theft, finds who witnesses it for the owner, and has that witness warn the thief or report the crime.
void Actor::StealAlarm(TESObjectREFR* a_ref, TESForm* a_object, std::int32_t a_num, std::int32_t a_total, TESForm* a_owner, bool a_allowWarning)
{
    if (!currentProcess) {
        return;
    }

    bool       detected = false;
    const bool isPlayer = this == g_actor31df300;
    if (isPlayer && !g_player3230778->unkBEC_2) {
        return;
    }

    // What a teammate does counts as done by the player.
    if (IsPlayerTeammate()) {
        g_player3230778->StealAlarm(a_ref, a_object, a_num, a_total, a_owner, true);
        return;
    }
    if (!isPlayer) {
        return;
    }

    bool   warn = false;
    Actor* robbed = nullptr;
    if (a_ref && a_ref->formType == FormType::ActorCharacter) {
        robbed = static_cast<Actor*>(a_ref);
    }

    std::uint32_t value = a_object->GetGoldValue() * a_num;
    if (value < 1) {
        value = a_total;
        if (value < 1) {
            value = 1;
        }
    }

    if (robbed && !robbed->Function6ab8e0() && robbed->Function676930(CRIME_TYPE::kSteal, this, a_ref, value)) {
        robbed->Function67e0c0(CRIME_TYPE::kSteal, this, a_ref, 0x2F);
        return;
    }

    TESFaction* faction = nullptr;
    TESNPC*     npc = nullptr;
    TESForm*    owner = a_owner;
    if (!owner && a_ref) {
        owner = a_ref->GetOwner();
    }

    Crime* crime;
    if (a_object) {
        crime = new Crime(CRIME_TYPE::kSteal, TESObjectREFR::GetHandle(a_ref), GetActorHandle687400(), a_object, a_num, a_owner);
    } else {
        crime = new Crime(CRIME_TYPE::kSteal, TESObjectREFR::GetHandle(a_ref), GetActorHandle687400(), nullptr, a_total, a_owner);
    }

    TESFaction* robbedFaction = nullptr;
    if (robbed) {
        robbedFaction = robbed->GetCrimeFaction();
    }
    crime->crimeFaction = robbedFaction;
    g_processLists219e570->AddCrime781c50(crime);

    if (owner && owner->formType == FormType::Faction) {
        faction = static_cast<TESFaction*>(owner);
    } else {
        npc = static_cast<TESNPC*>(owner);
    }

    Actor* witness = ActorRefPtr(g_processLists219e570->FindWitness77fe30(faction, npc, crime, this == g_player3230778.get())).get();
    if (!witness) {
        if (!npc && faction) {
            FactionMemberSearch681de0 search = { nullptr, nullptr, faction };
            g_dataHandler219ded8->SearchForms6b83b0(FormType::NPC, search);
            witness = search.actor;
            npc = search.npc;
        }
        if (npc && npc->IsUnique() && !witness) {
            witness = TESNPC::GetUniqueActor(npc);
        }
        if (!witness) {
            if (this == g_actor31df300) {
                TESFaction* const unreported = PlayerCharacter::GetUnreportedCrimeFaction29b350(g_player3230778.get());
                if (unreported) {
                    g_player3230778->AddUnreportedValue7597d0(unreported, value);
                }
            }
            return;
        }
    }

    if (!witness->IsDead(true)) {
        if (witness->GetDetectionCalculatedValue(this, DETECTION_PRIORITY::kNormal) > 0) {
            detected = true;
        }
    }
    crime->crimeFaction = witness->GetCrimeFaction();

    bool nearby = false;
    if (witness->currentProcess && witness->currentProcess->IsHigh()) {
        nearby = true;
    }

    // The player is let off with a warning a few times, except for robbing a person.
    if (detected && nearby && !GetCurrentScene() && a_allowWarning && g_player3230778->GetStealWarnings() < g_theftWarningLimitSetting209eaf0.GetSInt() &&
        this == g_actor31df300 && (!a_object || a_object->formType != FormType::NPC)) {
        warn = true;
    }

    if (this == g_actor31df300) {
        g_player3230778->itemsStolen += a_num;
        if (robbed && robbed->Function6ab8e0()) {
            Event_6bf930 event;
            GetEventSource6c0f90()->SendEvent(&event);
        }
    }

    // The owner found here is not used.
    if (!a_owner && robbed) {
        robbed->GetOwner();
    }

    if (nearby && detected) {
        const std::uint32_t witnessHandle = CountedActorHandle(witness).number;
        witness->Function6a2580(this);
        crime->AddActorToKnowList(ActorHandle(witnessHandle));
        witness->extraList.AddToPlayerCrimeList(crime, g_calendar21a05d0->GetHour());
    }

    if (AttacksOnNextTheft()) {
        if (WasWarnedToday()) {
            warn = false;
        }
    } else if (!g_player3230778->IsActionInList(PLAYER_ACTION::kZKeyObject)) {
        SetWarnedToday();
    }

    if (warn) {
        witness->Function690780(a_owner);
        return;
    }

    const ActorRefPtr criminal(crime->GetCriminal());
    witness->Function69c810(1);
    Function67e0c0(crime->type, criminal.get(), a_ref, 0x26);
    if (nearby && detected) {
        witness->Function68fb70(crime, 0, true, nullptr);
    }

    if (crime->crimeFaction && IsAliveOrNone6be290(ActorRefPtr(crime->GetCriminal()))) {
        ResponderArray681de0 responders;
        {
            FindActorsToRespondToCrimeinHighListVisitor visitor(&responders, crime);
            g_processLists219e570->ForHighProcessArray(visitor);

            const ObjectRefPtr victim(crime->GetVictim());  // held until every responder has been told

            TESFaction* crimeFaction = witness->GetCrimeFaction();
            if (this == g_actor31df300 && crimeFaction) {
                g_player3230778->AddValue759990(crimeFaction, value);
            }

            bool        guardAnswers = false;
            TESFaction* sharedFaction = nullptr;
            for (std::uint32_t i = 0; i < responders.QSize(); ++i) {
                ActorHandle       handle = responders[i];
                const ActorRefPtr responder(handle);
                if (responder && responder.get() != a_ref) {
                    TESFaction* const ownFaction = responder->GetCrimeFaction();
                    // The crime is charged by the faction of a guard who sees the player, else by that of the first other witness.
                    if (!sharedFaction && ownFaction && crimeFaction != ownFaction && ownFaction->crimeValues.stealCrimeGoldMult > 0.0f &&
                        responder->IsInSharedCrimeFaction(crimeFaction) &&
                        responder->GetDetectionCalculatedValue(g_player3230778.get(), DETECTION_PRIORITY::kNormal) > 0) {
                        if (responder->IsGuard()) {
                            crimeFaction = responder->GetCrimeFaction();
                            crime->crimeFaction = crimeFaction;
                            guardAnswers = true;
                        } else {
                            sharedFaction = responder->GetCrimeFaction();
                        }
                    }
                    if (!detected && responder->GetDetectionCalculatedValue(this, DETECTION_PRIORITY::kNormal) > 0) {
                        if (responder->IsInSharedCrimeFaction(crimeFaction)) {
                            detected = true;
                        }
                    }
                    crime->AddActorToKnowList(responders[i]);
                    responder->currentProcess->SetCrimeToReactTo(crime);
                }
            }
            if (sharedFaction && !guardAnswers) {
                crime->crimeFaction = sharedFaction;
            }
        }
    }

    if (detected) {
        witness->ReportCrime69d730(crime);
        if (crime->crimeFaction) {
            currentProcess->CallforHelpQueued(this, crime);
        }
    } else if (this == g_actor31df300) {
        TESFaction* const unreported = PlayerCharacter::GetUnreportedCrimeFaction29b350(g_player3230778.get());
        if (unreported) {
            g_player3230778->AddUnreportedValue7597d0(unreported, value);
        }
    }
}
