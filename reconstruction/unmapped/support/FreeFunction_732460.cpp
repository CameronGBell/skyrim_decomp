// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names; the pinned image listing; the included skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x732460 Function732460
// CI hash: 0x732460 ?Function732460@@YAXPEAVAIProcess@@PEAVActor@@@Z
// Adapted bodies: none.
#include "FreeFunction_732460.h"

// Updates an actor's active dialogue state, rotating toward the player or checking the conversation partner's package and scene state.
void Function732460(AIProcess* a_process, Actor* a_actor)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(a_process->targetHandle);
    if (a_process->targetHandle.handle == g_playerHandle3230774.handle) {
        if (!g_menuTopicManager31df408->unkB1) {
            a_actor->EndDialogue();
            a_actor->Slot41(true, true, false);
        } else if (a_actor->Function687940() && target) {
            a_actor->RequestRotate(target->position, kDefaultAngleTolerance);
        }
    } else {
        DialoguePackage* const package = static_cast<DialoguePackage*>(a_process->GetPackageThatIsRunning());
        if (package) {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> targetTalker(package->GetTargetOfConversation());
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> starterActor(package->GetActorStartedConversation());
            const float radius = package->GetPackageRadiusActorToRefTarget(starterActor.get(), false);
            BGSScene* const scene = a_actor->GetCurrentScene();
            if (starterActor && starterActor->currentProcess && targetTalker && targetTalker->currentProcess) {
                TESPackage* const otherPackage = (starterActor.get() != a_actor)
                    ? starterActor->currentProcess->currentPackage
                    : targetTalker->currentProcess->currentPackage;
                if (otherPackage && otherPackage->packType != kDialoguePackageType) {
                    if (scene && scene->unkB5 && scene->showAllText) {
                        scene->SetSceneActive(false);
                    }
                    a_actor->EndDialogue();
                } else if (scene && scene->showAllText && !starterActor->IsPathing() &&
                           starterActor->GetDistanceSqFromReference(a_actor, false, false) < radius * radius) {
                    scene->showAllText = false;
                }
            } else {
                a_actor->EndDialogue();
            }
        }
    }
}
