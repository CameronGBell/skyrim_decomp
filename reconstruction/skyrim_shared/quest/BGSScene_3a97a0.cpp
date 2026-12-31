// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through skyrim_shared/forms/TESForm.h, bscore/BSTArray.h and skyrim_shared/refs/BSPointerHandleLookup.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a97a0 BGSScene::PhaseActionFunctor3a97a0::operator()
// CI hash: 0x3a97a0 ??RPhaseActionFunctor3a97a0@BGSScene@@QEAA?AW4ForEachResult@BSContainer@@PEAVBGSSceneAction@@@Z
// Adapted bodies: none; the handle lookup and the reference release come from skyrim_shared/refs/BSPointerHandleLookup.h, credited there
#include "BGSScene_3a97a0.h"

// Puts the action's actor into the scene, then starts, ends or finishes the action for the current phase.
BSContainer::ForEachResult BGSScene::PhaseActionFunctor3a97a0::operator()(BGSSceneAction* action)
{
    if (action) {
        ObjectRefHandle handle;
        TESQuest* const quest = scene->parentQuest;
        quest->CreateRefHandleByAliasID(handle, action->actorID);
        const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> actorRef(handle);
        TESObjectREFR* actor = actorRef.get();
        if (actor && actor->GetCurrentScene() != scene && !scene->Function3a7630(actor, 1)) {
            actor->SetCurrentScene(scene);
        }

        // The actor the player is talking to is left alone.
        const ObjectRefHandle speaker = g_menuTopicManager31df408->speaker;
        if (speaker.handle == handle.handle) {
            return BSContainer::ForEachResult::kContinue;
        }

        if ((action->unk14 & BGSSceneAction::kStarted) && !action->Function3ab0f0(phase)) {
            action->Slot11(scene);
            action->Slot12(scene);
        } else if (!(action->unk14 & BGSSceneAction::kStarted) && action->Function3ab0f0(phase) && !(action->unk14 & BGSSceneAction::kFinished)) {
            if (actor && actor->GetCurrentScene() && actor->GetCurrentScene() != scene) {
                action->Slot11(scene);
            } else {
                action->Slot10(scene);
            }
        }

        if (action->unk14 & BGSSceneAction::kStarted) {
            if (!(action->unk14 & BGSSceneAction::kFinished)) {
                if (!action->Function3ab0f0(phase + 1) && !action->Slot05()) {
                    phaseComplete = false;
                }
                action->Slot13(scene);
            } else if (action->GetType() == BGSSceneAction::Type::kPackage) {
                action->Slot13(scene);
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
