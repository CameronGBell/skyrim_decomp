// Source exposure: mixed (community declarations; the pinned image listing; the executable's run-time type information; the included skyrim_shared/quest/BGSScene_3a7de0.h, skyrim_shared/refs/TESObjectREFR_785fe0.h, bscore/BSNonReentrantSpinLock.h and unmapped/support/Obj1b5300.h; through them skyrim_shared/refs/BSPointerHandle_4792c0.h and skyrim_shared/forms/TESForm_6b3a20.h; names compared with skyrim_shared/quest/BGSScene.h and skyrim_shared/actors/Actor_785fe0.h). The F4 sibling resemblance was identified by the origin check.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none known
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a8540 BGSScene::Function3a8540
// CI hash: 0x3a8540 ?Function3a8540@BGSScene@@QEAAXXZ
#include "BGSScene_3a8540.h"

namespace
{
// Names the two actors in the log when one of them is in another scene, and lets the next try wait a second. Says nothing while
// a delay is running, so the log gets one line a second at most.
inline void ReportOtherScene(Actor* a_first, Actor* a_second)
{
    if (g_sceneFloat > 0.0f) {
        return;
    }
    g_sceneFloat = 1.0f;
    Obj1b5300::Function1b5300(kText_18594f8, a_first->GetFormEditorID(), a_second->GetFormEditorID());
}
}

// Starts a conversation between the first two actors the scene's aliases hold. The search stops at the first alias that holds
// a reference which is not an actor; the talk starts when two actors were found by then and the shared delay has run out. An
// actor that is in another scene puts the delay back to one second.
void BGSScene::Function3a8540()
{
    if (!unkB5) {
        return;
    }
    Actor* first = nullptr;
    Actor* second = nullptr;
    bool   allActors = true;
    for (const std::uint32_t aliasID : actors) {
        if (aliasID != kNoAlias) {
            const ObjectRefHandlePtr ref(parentQuest->CreateRefHandleByAliasID(aliasID));
            if (ref) {
                Actor* actor = ref->AsActor();
                if (actor) {
                    if (!first) {
                        first = actor;
                    } else if (!second) {
                        second = actor;
                    }
                } else {
                    allActors = false;
                }
            }
        }
        if (!allActors) {
            break;
        }
    }
    if (!first || !second) {
        return;
    }
    if (!g_flag31e02a8) {
        g_sceneFloat -= g_float3275608;
    }
    if (g_sceneFloat > 0.0f) {
        return;
    }
    if (first->GetCurrentScene() || second->GetCurrentScene()) {
        ReportOtherScene(first, second);
        return;
    }
    if (!first->lock280.TryLock()) {
        return;
    }
    // both aliases may hold the same actor, whose lock is taken once
    bool secondLocked = first == second;
    if (!secondLocked) {
        secondLocked = second->lock280.TryLock();
    }
    if (!secondLocked) {
        first->lock280.Unlock();
        return;
    }
    if (first->currentProcess && second->currentProcess &&
        first->currentProcess->Function6f3610(second, first, nullptr)) {
        if (first->currentProcess && first->currentProcess->Function6f7280()) {
            first->InitiateDialogue(second, nullptr, nullptr);
        } else if (second->currentProcess) {
            second->InitiateDialogue(first, nullptr, nullptr);
        }
        fRandomSceneTimer = g_float209f950;
        unkB2 = true;
        Obj1b5300::Function1b5300(kText_18594d0, first->GetFormEditorID(), second->GetFormEditorID());
    } else {
        SetSceneActive(false);
    }
    if (first != second) {
        second->lock280.Unlock();
    }
    first->lock280.Unlock();
}
