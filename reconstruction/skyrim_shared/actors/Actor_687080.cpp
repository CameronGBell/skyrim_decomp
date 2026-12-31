// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names and layouts; sibling names; names from the symbol files of sibling builds; merged units; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kPackageMemoryContext: GUESS(low); the memory context value this function selects
// 0x687080 Actor::EndInterruptPackage
// CI hash: 0x687080 ?EndInterruptPackage@Actor@@QEAAX_N@Z
// Target: sse-steam-1-7-104, 683 bytes
// Adapted bodies: none
#include "Actor_687080.h"

constexpr std::uint32_t kPackageMemoryContext = 0x70;

// Ends the interrupting package that the actor runs, with the work each kind of package leaves behind, and goes back to the
// package saved for the actor. A run-once package is dropped too, unless it is a dialogue and the caller wants to keep that.
void Actor::EndInterruptPackage(bool keepRunOnceDialogue)
{
    AutoMemContext context(kPackageMemoryContext);
    if (!currentProcess) {
        return;
    }

    if (!keepRunOnceDialogue) {
        EndDialogue();
    }
    if (currentProcess) {
        currentProcess->SetIsAlerted(false);
    }
    if (currentProcess->IsTalkingToPlayer()) {
        g_menuTopicManager31df408->EndDialogue(this, true);
    }

    TESPackage* const package = currentProcess->currentPackage.package;
    if (package == g_player3230778->closestConversation) {
        g_player3230778->closestConversation = nullptr;
    }
    GetActorMover()->ClearMovementTarget();

    const TESPackage* const runOnce = currentProcess->GetRunOncePackage();
    if (runOnce && !(keepRunOnceDialogue && runOnce->packData.packType == PACKAGE_TYPE::kInGameDialogue) &&
        !runOnce->IsUninterruptible()) {
        currentProcess->ClearRunOncePackage(this);
    }

    if (!package || !package->IsInterruptPackage()) {
        return;
    }

    const PACKAGE_TYPE type = package->packData.packType;
    if (type == PACKAGE_TYPE::kTrespass) {
        --static_cast<TrespassPackage*>(package)->numberActors;
    } else if (type == PACKAGE_TYPE::kStealWarning) {
        const BSSimpleList<Crime*>* crimes = extraList.GetPlayerCrimeList();
        const TESFaction* const reportFaction = GetCrimeFactionOverride();
        for (; crimes && crimes->m_item; crimes = crimes->m_pkNext) {
            Crime* const crime = crimes->m_item;
            if (crime->type <= CRIME_TYPE::kPickpocket && crime->crimeFaction == reportFaction && !crime->reported) {
                ReportCrime69d730(crime);
                if (reportFaction) {
                    currentProcess->CallforHelpQueued(this, crime);
                }
                crime->reported = true;
                break;
            }
        }
    } else if (type == PACKAGE_TYPE::kVampireFeed) {
        if (this == g_playerActor31df300) {
            g_player3230778->SetAIDriven(false);
        }
    } else if (type == PACKAGE_TYPE::kCannibal) {
        if (this == g_playerActor31df300) {
            g_player3230778->SetAIDriven(false);
        }
    }

    RemoveChange(0);
    currentProcess->ClearCurrentPackage(this);
    currentProcess->RestorePackage(this);
    if (!currentProcess->currentPackage.package && !g_dataHandler219ded8->IsClearingData()) {
        currentProcess->CheckforNewPackage(this, false);
    }

    if (type == PACKAGE_TYPE::kSpectator) {
        BGSScene* const scene = GetCurrentScene();
        if (scene) {
            scene->EvaluateProgressionFlag(this, ACTOR_ACTION_TYPE::kObserveCombat, true);
        }
    }
}
