// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; sibling sources, public symbol names and the sources of the included headers; names of the 2013 symbol map in included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a8060 BGSScene::SetSceneActive
// 0x3a8320 BGSScene::ForceSceneStart
// Adapted bodies: BGSScene::SetSceneActive and BGSScene::ForceSceneStart follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the template scene, the stage range, the flag word, the radio and the menu checks of that game are not in this one.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:736
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:1044
#include "BGSScene_3a8320.h"

#include <cfloat>

// Tells every actor of a scene that it begins or ends. BGSScene::Function3a93c0 does the same.
static inline void AddorRemoveSceneOnActors(BGSScene* a_scene, bool a_add)
{
    SceneActorVisitor visitor;
    visitor.flag = a_add;
    visitor.scene = a_scene;
    for (const std::uint32_t actorID : a_scene->actors) {
        if (visitor.Visit(actorID) != SceneActorVisitor::kContinue) {
            break;
        }
    }
}

// Marks the scene as playing, or ends it: the scripts are told first, and while the quest runs the rest waits for their answer.
void BGSScene::SetSceneActive(bool a_flag)
{
    if (isPlaying && !a_flag) {
        currentPhaseIndex = phases.size();
        if (!unkB4) {
            unkB3 = false;
            const BSTSmartPointer<REFREventCallbacks::IEventCallback> callback(new SceneResultsCallBack(formID));
            TESObjectREFR_Events::SendScene(formID, TESSceneEvent::EndScene, callback);
            unkB4 = true;
            if (parentQuest->QRunning()) {
                return;
            }
        }
        if (parentQuest->QRunning() && !unkB3) {
            return;
        }
        if (g_flag31e02a8 && unkB5) {
            g_flag31e02a8 = false;
        }
        Function3a93c0(false);
        StopAndResetActions();
        for (std::uint32_t i = 0; i < phases.size(); ++i) {
            phases[i]->Revert(nullptr);
        }
        currentPhaseIndex = kNoPhase;
        unkB1 = false;
        fRandomSceneTimer = FLT_MAX;
        RemoveChange(ChangeFlags::kActive);
        unkB3 = false;
        unkB4 = false;
        if (unkB5) {
            g_sceneFloat = 0.0f;
        }
        unkB6 = false;
        unkB7 = false;
        unkB8 = false;
        isPlaying = false;
        if (HasFlagBit(kStopOnQuestEndBit)) {
            parentQuest->SetEnabled(false);
        }
    } else if (!isPlaying && a_flag) {
        AddChange(ChangeFlags::kActive);
        isPlaying = a_flag;
    }
}

// Ends the scenes the actors are in, then marks this one as playing and tells the scripts and the actors.
void BGSScene::ForceSceneStart()
{
    for (std::uint32_t i = 0; i < actors.size(); ++i) {
        const ObjectRefHandlePtr ref(parentQuest->CreateRefHandleByAliasID(actors[i]));
        if (ref) {
            BGSScene* const previous = ref->GetCurrentScene();
            if (previous) {
                if (previous->isPlaying) {
                    previous->SetSceneActive(false);
                }
                ref->SetCurrentScene(nullptr);
            }
        }
    }
    SetSceneActive(true);
    const BSTSmartPointer<REFREventCallbacks::IEventCallback> callback(new SceneResultsCallBack(formID));
    TESObjectREFR_Events::SendScene(formID, TESSceneEvent::BeginScene, callback);
    currentPhaseIndex = 0;
    AddorRemoveSceneOnActors(this, true);
    unkB2 = true;
}
