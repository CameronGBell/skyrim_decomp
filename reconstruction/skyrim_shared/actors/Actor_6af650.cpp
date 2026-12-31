// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names and layouts; the pinned image listing; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// context, i: GUESS(low)
// 0x6af650 Actor::ConstructorInitialize
// CI hash: 0x6af650 ?ConstructorInitialize@Actor@@QEAAX_N@Z
// Adapted bodies: none
#include "Actor_6af650.h"

// Gives a new actor its starting state: no race, targets, spells or timers, a first target update delay between two
// setting bounds, and a process of its own. On request the actor also joins the process lists, at once at the low
// level or, while the lists cannot be changed directly, by way of the list of pending changes.
void Actor::ConstructorInitialize(bool abAddToProcessList)
{
    AutoMemContext context(kActorContext);

    actorMover = nullptr;
    unk188 = 0;
    formFlags |= kFormFlag21;
    race = nullptr;
    equippedWeight = -1.0f;
    lastUpdate = -1.0f;
    lastSeenTime = 0;
    criticalStage = 0;
    boolFlags = 0;
    boolBits = kProcessMe | kSoundFileDone | kVoiceFileDone | kForceUpdateQuestTarget | kWasInFrustrum | kShouldRotateToTrack |
               kSoundCallbackSuccess;
    SetSpeakingDone(true);
    boolBits |= kUseEmotion;
    actorState2.allowFlying = true;
    SetBoolFlag(kIsAMount, false);
    SetBoolFlag(kMountPointClear, true);
    SetBoolFlag(kScenePackage, false);
    SetBoolFlag(kShouldAnimGraphUpdate, true);
    myKiller.handle = g_invalidHandle219e55c;
    unk124 = 0;
    updateTargetTimer = RandomFloat(g_updateTargetTimerMin20b6ab8.data.f, g_updateTargetTimerMax20b6ad0.data.f);
    unk27C_0 = 0;
    editorLocation = nullptr;
    editorLocForm = nullptr;
    editorLocRot = 0.0f;
    editorLocCoord = g_zeroPoint331c458;
    checkMyDeadBodyTimer = 0.0f;
    CreateActorMover();
    OnArmorActorValueChanged();
    actionValue = 0;
    timerOnAction = 0.0f;
    emotionType = 0;
    emotionValue = 0;
    unk158 = nullptr;
    currentProcess = nullptr;
    dialogueItemTarget.handle = 0;
    soundCallBackSet = -1;
    voiceTimer = -1.0f;
    combatController = nullptr;

    currentProcess = new ActorProcess;
    if (abAddToProcessList) {
        if (IsTaskPoolRequired()) {
            g_processLists219e570->AddActorToTempChangeList(this);
        } else {
            g_processLists219e570->Function77a890(GetActorHandle(), PROCESS_TYPE::kLow);
        }
    }

    for (std::uint32_t i = 0; i < kSourceCount; ++i) {
        magicCasters[i] = nullptr;
    }
    for (std::uint32_t i = 0; i < kSourceCount; ++i) {
        selectedSpells[i] = nullptr;
    }
    selectedPower = nullptr;
    exclusiveBranch = nullptr;
    unk1F0.handle = g_invalidHandle219e55c;
    vendorFaction = nullptr;
    calculateVendorFactionTimer = AITimeStamp();
    intimidateBribeDayStamp = kNoDayStamp;
    unk17C = 50;
    underWaterTimer = 0.0f;
    unk27B_0 = 0;
    unk27B_2 = 0;
    SetBoolFlag(kGettingOnOffMount, false);
    if (currentProcess && currentProcess->IsHighOrMiddleHigh()) {
        currentProcess->Function728730();
    }
    Function6cc950(false);
}
