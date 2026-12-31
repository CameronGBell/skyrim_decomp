// Source exposure: mixed (the pinned image listing; the sources named in the header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x68e150 Actor::UpdateSoundCallback
// kMillisecondsToSeconds, kPercentToFraction, kDefaultTextLength, kSuccessTime, kFailureTime: GUESS(low)
// sound, info, package, item, target, targetActor, scene, handle, lastInfo, listener, textLength, dialogue, response, face, emotion, emotionValue, actor, expression, process: GUESS(low)
#include "Actor_68e150.h"

namespace
{
    constexpr float         kMillisecondsToSeconds = 0.001f;
    constexpr float         kPercentToFraction = 0.01f;
    constexpr std::uint32_t kDefaultTextLength = 20;
    constexpr float         kSuccessTime = 0.3f;
    constexpr float         kFailureTime = 20.0f;
}

// Handles the report of the sound system on the actor's voice file: ends the line, or starts its subtitle, face and timer.
void Actor::UpdateSoundCallback()
{
    const BSSoundHandle sound = currentProcess->Function6f6ba0(0);

    if (soundCallBackSet == kSoundCallbackExtraItemDone && extraList.Function16e0c0()) {
        TESTopicInfo* const info = extraList.Function16e0f0();
        if (info) {
            info->RunResultScript(TOPIC_INFO_RESULT_SCRIPT_END, CreateRefHandle(), false);
        }
        Function300c60(nullptr);
        delete extraList.Function16e0c0();
        extraList.Function16edb0();
        if (!IsSoundCallbackSuccess()) {
            voiceTimer = 1.0f;
        }
        currentProcess->Function6f1bd0(false);
        boolBits |= kSoundFileDone | kVoiceFileDone;
        g_player3230778->ResetPlayerGreetFlag();
        if (currentProcess) {
            TESPackage* const package = currentProcess->GetPackageThatIsRunning();
            if (package && package->packData.packType == PACKAGE_TYPE::kInGameDialogue && IsSoundCallbackSuccess()) {
                if (IsSoundFileDone()) {
                    static_cast<DialoguePackage*>(package)->unkF8 = kSuccessTime;
                } else {
                    static_cast<DialoguePackage*>(package)->unkF8 = kFailureTime;
                }
            }
        }
        boolBits |= kVoiceFileDone;
        SubtitleManager::GetSingleton()->RemoveSubtitle(this);
        currentProcess->Function6f4720();
        soundCallBackSet = kSoundCallbackNone;
        voiceTimer = -1.0f;
    } else if (soundCallBackSet == kSoundCallbackLineDone) {
        boolBits |= kSoundFileDone | kVoiceFileDone;
        if (this == g_playerRef31df300) {
            PlayerCharacter::SpeakDoneCallback(nullptr, true);
        }

        const BSTSmartPointer<DialogueItem> item = currentProcess->GetCurrentDialogueItem();
        if (item && !item->GetResponse()) {
            item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END, false);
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

            if (!MenuTopicManager::GetSingleton()->menuOpen) {
                BGSScene* const scene = GetCurrentScene();
                if (scene && scene->unkB2) {
                    scene->EvaluateProgressionFlag(this, kDialogue, true);
                    currentProcess->Function6f4b40();
                }
                if (currentProcess->GetRunOncePackage() &&
                    currentProcess->GetRunOncePackage()->packData.packType == PACKAGE_TYPE::kFollow) {
                    currentProcess->SetRunOncePackage(nullptr, this);
                }
            }

            const ActorHandle handle = GetHandle(this);
            if (MenuTopicManager::GetSingleton()->lastSpeaker == handle) {
                TESTopicInfo* const lastInfo = MenuTopicManager::GetSingleton()->lastTopicInfo;
                if (lastInfo) {
                    lastInfo->RunResultScript(TOPIC_INFO_RESULT_SCRIPT_END, GetHandle(this), true);
                    MenuTopicManager::GetSingleton()->lastTopicInfo = nullptr;
                    currentProcess->Function6f35f0(g_fAIWaitingforScriptCallback20a02d8.data.f);
                } else {
                    MenuTopicManager::GetSingleton()->SetLastSpeaker(nullptr);
                }
            }
            currentProcess->ClearActionHeadtrackTarget(true);
            currentProcess->Function6fe850(true);

            const ActorHandlePtr listener(dialogueItemTarget);
            if (listener.get() == g_player3230778) {
                g_player3230778->ResetPlayerGreetFlag();
            }
            currentProcess->Function6f4720();
        }
        Function300c60(nullptr);
        SubtitleManager::GetSingleton()->RemoveSubtitle(this);
        currentProcess->ClearLipAnim(this);
        soundCallBackSet = kSoundCallbackNone;
        voiceTimer = -1.0f;
    } else if (soundCallBackSet == kSoundCallbackLineFailed) {
        const BSTSmartPointer<DialogueItem> item = currentProcess->GetCurrentDialogueItem();
        if (item) {
            if (!item->GetResponse()) {
                item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END, false);
            }
            SetCurrentSceneActionComplete(false);
            currentProcess->Function6f4720();
            Function300c60(nullptr);
        }
        SetSpeakingDone(true);
        boolBits |= kSoundFileDone | kVoiceFileDone;
        if (this == g_playerRef31df300) {
            PlayerCharacter::SpeakDoneCallback(nullptr, true);
        }
        currentProcess->ClearLipAnim(this);
        if (!MenuTopicManager::GetSingleton()->lineSkipped) {
            MenuTopicManager::GetSingleton()->waitingToAdvance = true;
            MenuTopicManager::GetSingleton()->AdvanceCurrentResponse(false);
            Function1b5300(g_scriptAdvanceFormat191c540, GetFormEditorID());
        }
        SubtitleManager::GetSingleton()->RemoveSubtitle(this);
        MenuTopicManager::GetSingleton()->lineSkipped = false;
        voiceTimer = -1.0f;
        soundCallBackSet = kSoundCallbackNone;
    }

    if (soundCallBackSet == kSoundCallbackStarted) {
        if ((sound.GetDuration() && (voiceTimer == -1.0f || !IsSoundCallbackSuccess())) ||
            (!sound.IsValid() && (!AreFilesDone() || (Function672e00() && MenuTopicManager::GetSingleton()->canSkip)))) {
            if (sound.IsValid()) {
                voiceTimer = sound.GetDuration() * kMillisecondsToSeconds;
            }
            if (!IsVoiceUnpadded()) {
                voiceTimer += g_fGameplayVoiceFilePadding20a9f78.data.f;
            }
            if (voiceTimer <= 0.0f) {
                const BSTSmartPointer<DialogueItem> item = currentProcess->GetCurrentDialogueItem();
                std::uint32_t textLength = kDefaultTextLength;
                if (item && item->GetResponse()) {
                    textLength = item->GetResponse()->text.GetLength();
                } else {
                    const MenuTopicManager::Dialogue* const dialogue = MenuTopicManager::GetSingleton()->lastSelectedDialogue;
                    if (dialogue) {
                        const DialogueResponse* const response = dialogue->GetResponse();
                        if (response) {
                            textLength = response->text.GetLength();
                        }
                    }
                    Function98e5a0();
                }
                voiceTimer = textLength * g_fAIDefaultSpeechMult20a0038.data.f + g_fGameplayVoiceFilePadding20a9f78.data.f;
            }

            BSFaceGenAnimationData* face = nullptr;
            const EmotionType       emotion = GetEmotionType();
            const std::int32_t             emotionValue = GetEmotionValue();
            if (this != g_playerRef31df300 || Is3rdPersonVisible()) {
                face = GetFaceGenAnimationData();
            }

            const MenuTopicManager::Dialogue* const dialogue = MenuTopicManager::GetSingleton()->lastSelectedDialogue;
            if (currentProcess && currentProcess->IsTalkingToPlayer() && dialogue) {
                const DialogueResponse* const response = dialogue->GetResponse();
                if (response) {
                    SubtitleManager::GetSingleton()->ShowSubtitle(this, response->text.c_str(), true);
                }
            } else if (currentProcess->IsGreetingPlayer()) {
                if (face) {
                    Actor* const actor = AsActor();
                    if (actor) {
                        if (g_faceManager219e5e0->emotions) {
                            if (emotion == EmotionType::kNeutral) {
                                face->SetMood(static_cast<std::int32_t>(actor->GetActorValue(ActorValue::kMood)), 1.0f);
                            } else {
                                const std::uint32_t expression = GetDialogueExpression43d3b0(emotion);
                                face->SetExpressionOverride(expression, emotionValue * kPercentToFraction);
                            }
                        } else {
                            face->Reset(0.0f, true, false, false, false);
                        }
                    }
                }

                const BSTSmartPointer<DialogueItem> item = currentProcess->GetCurrentDialogueItem();
                const TESTopicInfo* const info = item ? item->info : nullptr;
                const AIProcess* const process = currentProcess;
                SubtitleManager::GetSingleton()->ShowSubtitle(this, process->Function6f4030(), info && info->IsSubtitleForced());
            }
            soundCallBackSet = kSoundCallbackNone;
        }
    }
}
