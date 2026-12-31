// Source exposure: mixed (the pinned image listing; community declarations; sibling names through merged units; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x68cc00 Actor::UpdateInDialogue
// CI hash: 0x68cc00 ?UpdateInDialogue@Actor@@UEAA_NPEAVDialogueResponse@@_N@Z
// Adapted bodies: none
#include "Actor_68cc00.h"

static constexpr float         kMillisecondsToSeconds = 0.001f;
static constexpr float         kPercent = 0.01f;
static constexpr float         kNoVoiceFile = -1.0f;
static constexpr std::int32_t  kMaxEmotionValue = 100;
static constexpr std::uint32_t kDialogueSoundFlags = 0x11;

// Keeps a talking actor going: starts the next line, greets the player, moves the emotion of a listener and
// ends the talk when its time is over. Returns whether a new line was started.
bool Actor::UpdateInDialogue(DialogueResponse* a_response, bool)
{
    g_menuTopicManager31df408->criticalSection.Lock();
    bool                started = false;
    TESTopicInfo* const topicInfo = g_menuTopicManager31df408->currentTopicInfo;

    if (a_response) {
        currentProcess->SetGreetingPlayer(false);
        currentProcess->ClearLipAnim(this);
    } else if (IsVoiceFileDone()) {
        // The lip file of the current line was still loading; go on with that line once it is there.
        if (currentProcess->GetLipAnim() || currentProcess->GetLipFileFailed()) {
            if (g_menuTopicManager31df408->lastSelectedDialogue) {
                a_response = g_menuTopicManager31df408->lastSelectedDialogue->GetCurrentResponse();
            }
        }
    }

    if (IsMoving() && !IsTurning()) {
        StopMoving(1.0f);
    }

    BSSoundHandle voiceHandle;
    bool          useVoiceFile = true;
    if (a_response && currentProcess) {
        currentProcess->SetDialogueHeadtrackTarget(g_player3230778);
        if (!currentProcess->GetLipAnim() && !currentProcess->GetLipFileFailed()) {
            if (currentProcess->GetDialogueTimer() > 1.0f) {
                const float talkTime = g_inDialogueWithPlayerTimerSetting.data.f;
                currentProcess->ModDialogueTimer(talkTime - currentProcess->GetDialogueTimer());
            } else {
                currentProcess->ModDialogueTimer(g_inDialogueWithPlayerTimerSetting.data.f);
            }
            g_menuTopicManager31df408->canSkip = false;

            if (a_response->voiceSound) {
                const std::uint32_t soundFormID = a_response->voiceSound->formID;
                BSSoundHandle       sound;
                BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(&sound, soundFormID, kDialogueSoundFlags);
                if (Get3D1(false)) {
                    sound.SetPosition(position.x, position.y, position.z);
                    sound.SetObjectToFollow(Get3D2());
                }
                sound.Play();
                // NOTE: original; the length of the sound is asked for and stored twice.
                voiceTimer = sound.GetDuration() * kMillisecondsToSeconds;
                voiceTimer = sound.GetDuration() * kMillisecondsToSeconds;
                if (!IsVoiceUnpadded()) {
                    voiceTimer += g_voiceFilePaddingSetting.data.f;
                }
                boolBits &= ~kSoundFileDone;
                useVoiceFile = false;
                SetSpeakingDone(false);
            }

            if (a_response->useEmotion) {
                boolBits |= kUseEmotion;
            } else {
                boolBits &= ~kUseEmotion;
            }
        }

        if (useVoiceFile && IsSoundFileDone() && IsVoiceFileDone()) {
            const bool          background = g_backgroundLoadLipFilesSetting.data.b;
            void* const         infoData = topicInfo ? topicInfo->Function3f2930() : nullptr;
            TESIdleForm* const  listenerIdle = a_response->listenerIdle;
            TESIdleForm* const  speakerIdle = a_response->speakerIdle;
            const std::uint32_t responseEmotion = a_response->emotionValue;
            const float         duration = SpeakSound(a_response->voice.value, voiceHandle, a_response->emotionType, responseEmotion, a_response->text.GetLength(), speakerIdle, listenerIdle, g_player3230778, true, infoData, background, true, true);
            const BSSoundHandle current = currentProcess->GetVoiceHandle(0);
            if (!background || currentProcess->GetLipAnim() || currentProcess->GetLipFileFailed() || duration == kNoVoiceFile || (current.IsValid() && current.GetDuration() != 0)) {
                boolBits &= ~kVoiceFileDone;
                started = true;
                g_menuTopicManager31df408->canSkip = true;
                Function98e5a0();
                emotionTimer = GetRandomFloat1d6e40(g_speakingEmotionMinChangeTimerSetting.data.f, g_speakingEmotionMaxChangeTimerSetting.data.f);
            }
        }
    } else if (IsForcedToGreetPlayer() && !g_menuTopicManager31df408->menuOpen) {
        if (currentProcess->IsGreetingPlayer()) {
            currentProcess->ProcessGreet(this, nullptr, nullptr, false, false, false, false);
        } else {
            const float greetingTimer = currentProcess->GetGreetingTimer();
            currentProcess->SetGreetingTimer(greetingTimer - g_frameTime3275608);
            if (greetingTimer <= 0.0f) {
                TESTopicInfo* greeting = nullptr;
                if (currentProcess) {
                    ActorPackage* const running = currentProcess->GetCurrentPackage();
                    ActorPackageData*   packageData = running ? running->data : nullptr;
                    if (ActorPackageData* const extraData = extraList.GetPackageData()) {
                        packageData = extraData;
                    }
                    if (packageData) {
                        if (PackageTopicSource* const source = packageData->GetTopicSource()) {
                            if (TopicData* const topicData = source->GetTopicData()) {
                                bool found = false;
                                greeting = topicData->GetTopicInfo(this, g_player3230778, found);
                            }
                        }
                    }
                }
                if (!greeting) {
                    TESPackage* const package = GetPackage();
                    if (package && package->GetDialogueTopic()) {
                        Actor* const target = g_player3230778;
                        bool         found = false;
                        greeting = package->GetDialogueTopic()->GetMatchingInfo(found, this, target, false, nullptr, nullptr);
                    } else {
                        greeting = g_storyTeller21a36e8->GetRunningQuestTopicInfo(0, 1, this, g_player3230778, nullptr, nullptr);
                    }
                }
                if (greeting) {
                    PauseCurrentDialogue();
                    currentProcess->ProcessGreet(this, greeting->parentTopic, greeting, false, false, g_backgroundLoadLipFilesSetting.data.b, false);
                }
                currentProcess->SetGreetingTimer(g_forceGreetingTimerSetting.data.f);
                boolBits |= kForceGreetingPlayer;
            }
            currentProcess->ModDialogueTimer(g_frameTime3275608 * -1.0f);
        }
    } else if (voiceTimer <= 0.0f && IsVoiceFileDone() && emotionValue != g_speakingEmotionListenValueSetting.data.i) {
        // A listener calms down step by step.
        if (emotionValue > g_speakingEmotionListenValueSetting.data.i) {
            const std::int32_t lowered = emotionValue - g_speakingEmotionDeltaChangeSetting.data.i;
            emotionValue = lowered > g_speakingEmotionListenValueSetting.data.i ? lowered : g_speakingEmotionListenValueSetting.data.i;
        }
        currentProcess->ModDialogueTimer(g_frameTime3275608 * -1.0f);
    } else if (emotionValue == g_speakingEmotionListenValueSetting.data.i) {
        if (emotionTimer <= 0.0f) {
            emotionValue = baseEmotionValue;
            std::int32_t least = emotionValue;
            std::int32_t most = emotionValue;
            least -= static_cast<std::int32_t>(g_speakingEmotionMinDeltaSetting.data.f * kPercent * emotionValue);
            most -= static_cast<std::int32_t>(g_speakingEmotionMaxDeltaSetting.data.f * -kPercent * emotionValue);
            if (least < 0) {
                least = 0;
            } else if (most > kMaxEmotionValue) {
                most = kMaxEmotionValue;
            }
            RandomGenerator* const generator = GetRandomGenerator1ea850();
            emotionValue = least + GetRandomNumberce44e0(generator, most - least);
            emotionTimer = GetRandomFloat1d6e40(g_speakingEmotionMinChangeTimerSetting.data.f, g_speakingEmotionMaxChangeTimerSetting.data.f);
        } else {
            emotionTimer -= g_frameTime3275608;
        }
    }

    if (!currentProcess || currentProcess->processLevel != 0 || g_menuTopicManager31df408->shutMenu || (currentProcess->GetDialogueTimer() < 0.0f && !g_menuTopicManager31df408->waitingToAdvance)) {
        g_menuTopicManager31df408->EndDialogue(this, true);
        // NOTE: original; the timer is set to the time it already shows, so it does not change.
        SetDialogueTimer(currentProcess->GetDialogueTimer());
    }
    if (currentProcess->HasQueuedDialogue()) {
        currentProcess->SayQueuedDialogue(this);
    }
    g_menuTopicManager31df408->criticalSection.Unlock();
    return started;
}
