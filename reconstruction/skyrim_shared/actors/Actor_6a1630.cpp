// Source exposure: mixed (pinned image listing and RTTI, community declarations, CrashLogger PDB, the 2013 linker map of this game, momusdigital/fnv_decomp@2b07cb3e, momusdigital/f4_decomp@ac7151ed and included headers).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in Actor_6a1630.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the header names its own
// 0x6a1630 Actor::PauseCurrentDialogue
// sound, info, lastInfo, extraItem, item, target, targetActor, listener, face: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Actor_6a1630.h"

// Cuts off what the actor is saying. The end scripts of the answer still run.
void Actor::PauseCurrentDialogue()
{
    if (currentProcess) {
        const BSSoundHandle sound = currentProcess->Function6f6ba0(0);
        if (sound.IsValid() || !IsVoiceTimeOver()) {
            TESTopicInfo* info = nullptr;
            const DialogueItem* const extraItem = extraList.Function16e0c0();
            if (extraItem) {
                info = extraItem->info;
            }
            Function300c60(nullptr);
            extraList.Function16edb0();
            if (info) {
                info->RunResultScript(TOPIC_INFO_RESULT_SCRIPT_END, CreateRefHandle(), false);
                boolBits |= kDoNotRunSayToCallback;
                currentProcess->Function6f1bd0(false);
            }

            currentProcess->Function6f6c10(0);
            currentProcess->SetGreetingPlayer(false);
            currentProcess->ClearLipAnim(this);

            if (IsTalkingToPlayer()) {
                if (!g_menuTopicManager31df408->lineSkipped) {
                    g_menuTopicManager31df408->waitingToAdvance = true;
                    g_menuTopicManager31df408->AdvanceCurrentResponse(false);
                }
                g_subtitleManager21a05b0->RemoveSubtitle(this);
                g_menuTopicManager31df408->lineSkipped = false;

                const BSTSmartPointer<DialogueItem> item = currentProcess->GetCurrentDialogueItem();
                if (item) {
                    item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END, false);
                    item->NextResponse();
                    SetCurrentSceneActionComplete(false);
                    currentProcess->Function6f3e70();
                }
                if (g_menuTopicManager31df408->lastSpeaker == GetActorHandle()) {
                    TESTopicInfo* const lastInfo = g_menuTopicManager31df408->lastTopicInfo;
                    if (lastInfo) {
                        lastInfo->RunResultScript(TOPIC_INFO_RESULT_SCRIPT_END, GetActorHandle(), true);
                        g_menuTopicManager31df408->lastTopicInfo = nullptr;
                        currentProcess->Function6f35f0(fAIWaitingforScriptCallback.data.f);
                    } else {
                        g_menuTopicManager31df408->SetLastSpeaker(nullptr);
                    }
                }
            } else {
                const BSTSmartPointer<DialogueItem> item = currentProcess->GetCurrentDialogueItem();
                if (item) {
                    item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END, false);
                    item->NextResponse();
                }
                if (!item || !item->GetResponse()) {
                    SetCurrentSceneActionComplete(false);

                    const ObjectRefHandlePtr target(GetHeadingTarget());
                    if (target) {
                        Actor* const targetActor = target->AsActor();
                        if (targetActor && targetActor->currentProcess && targetActor != g_player3230778) {
                            targetActor->currentProcess->Function6f6b80(ObjectRefHandle());
                            targetActor->currentProcess->ClearActionHeadtrackTarget(true);
                        }
                    }
                    currentProcess->ClearActionHeadtrackTarget(true);

                    const ActorHandlePtr listener(dialogueItemTarget);
                    if (listener.get() == g_player3230778) {
                        g_player3230778->ResetPlayerGreetFlag();
                    }
                    currentProcess->Function6f4720();
                    if (g_menuTopicManager31df408->lastSpeaker == GetActorHandle()) {
                        TESTopicInfo* const lastInfo = g_menuTopicManager31df408->lastTopicInfo;
                        if (lastInfo) {
                            lastInfo->RunResultScript(TOPIC_INFO_RESULT_SCRIPT_END, GetActorHandle(), true);
                            g_menuTopicManager31df408->lastTopicInfo = nullptr;
                            currentProcess->Function6f35f0(fAIWaitingforScriptCallback.data.f);
                        } else {
                            g_menuTopicManager31df408->SetLastSpeaker(nullptr);
                        }
                    }
                }
                g_subtitleManager21a05b0->RemoveSubtitle(this);
            }

            if (Get3D2()) {
                BSFaceGenAnimationData* const face = GetFaceGenAnimationData();
                if (face) {
                    face->Reset(0.75f, false, true, false, false);
                }
            }
        }
        currentProcess->ClearLipAnim(this);
    }

    SetSpeakingDone(true);
    boolBits |= kSoundFileDone | kVoiceFileDone;
    voiceTimer = -1.0f;
}
