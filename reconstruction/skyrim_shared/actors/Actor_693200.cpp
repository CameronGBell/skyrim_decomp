// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none in this file; the inline bodies are named in the header
// 0x693200 Actor::SetLifeState
// CI hash: 0x693200 ?SetLifeState@Actor@@QEAAXW4ACTOR_LIFE_STATE@@@Z
#include "Actor_693200.h"

// Moves the actor to another state of life and does what goes with it: silences and settles the dead, starts and ends
// the bleedout of those who only go down, and switches the player's camera and controls.
void Actor::SetLifeState(ACTOR_LIFE_STATE a_state)
{
    constexpr float kShortDownTime = 2.0f;  // the time that is left to an actor who stops being down
    if (g_essentialNoDamageSetting.data.b && IsEssential(false) &&
        (a_state == ACTOR_LIFE_STATE::kDying || a_state == ACTOR_LIFE_STATE::kDead)) {
        a_state = ACTOR_LIFE_STATE::kEssentialDown;
    }

    if (GetLifeState() == ACTOR_LIFE_STATE::kAlive &&
        (a_state == ACTOR_LIFE_STATE::kDying || a_state == ACTOR_LIFE_STATE::kDead || a_state == ACTOR_LIFE_STATE::kEssentialDown)) {
        StopMovement();
    }

    if (a_state == ACTOR_LIFE_STATE::kDead) {
        BSFaceGenAnimationData* const faceData = GetFaceGenAnimationData();
        if (faceData) {
            faceData->Function424410(true, true);
        }
        InventoryChanges* const inventory = extraList.GetInventoryChanges();
        if (inventory) {
            inventory->Function233e70(this);
        }

        BSSoundHandle awakeSound;
        extraList.Function164a90(&awakeSound);
        awakeSound.Stop();
        awakeSound.Functioncc9dd0();
        extraList.SetCreatureAwakeSound(awakeSound);
        BSAudioManager::GetSingleton()->StopMovingSoundOnTarget(TESObjectREFR::Get3D2(), 0.0f, 0);

        TESPackage* const package = GetCurrentPackage();
        if (package && package->Function4973d0()) {
            package->Function4973e0(false);
        }
    }

    if (a_state != ACTOR_LIFE_STATE::kAlive) {
        if (currentProcess && currentProcess->processLevel == ActorProcess::kHighProcess) {
            const FADE_STATE fadeState = currentProcess->GetFadeState();
            if (fadeState == FADE_STATE::kTeleportIn || fadeState == FADE_STATE::kTeleportOut) {
                currentProcess->FadeIn(this, false);
            }
        }
    }

    if (GetLifeState() != a_state) {
        AddChange(kLifeStateChange);
    }
    const ACTOR_LIFE_STATE oldState = GetLifeState();
    ActorState::SetLifeState(a_state);
    const ACTOR_LIFE_STATE newState = GetLifeState();
    if (oldState == newState) {
        return;
    }

    if ((oldState == ACTOR_LIFE_STATE::kDead && newState != ACTOR_LIFE_STATE::kDying) || newState == ACTOR_LIFE_STATE::kDead) {
        if (this != g_actor31df300 && Get3D2() && IsTaskPoolRequired()) {
            g_taskQueue3242650->Function668de0(this);
        }
        return;
    }

    const bool wasDown = IsDown(oldState);
    const bool isDown = IsDown(newState);
    if (newState == ACTOR_LIFE_STATE::kDying && wasDown && currentProcess) {
        currentProcess->Function727f00(true);
    }
    if (wasDown == isDown) {
        return;
    }

    if (wasDown && currentProcess) {
        currentProcess->Function6e96a0(kShortDownTime);
    }

    BGSAction* const action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(isDown ? kActionBleedoutStart : kActionBleedoutStop));
    TESActionData    actionData(0, this, action, nullptr);
    actionData.Process();

    if (isDown) {
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> self(CreateRefHandle());
        {
            ScriptEventSourceHolder* const events = GetScriptEventSourceHolder();
            const TESEnterBleedoutEvent    event{ self };
            events->enterBleedoutSource.SendEvent(&event);
        }

        if (newState == ACTOR_LIFE_STATE::kEssentialDown) {
            const TESNPC* const base = objectReference;
            const float bleedoutRate = g_bleedoutRateSetting.data.f;
            Function6cf3c0(Function41dc50(base, base->npcClass) / bleedoutRate);
        }
        if (IsInCombat() && (IsCombatTarget(g_player3230778) || Function68c110(g_player3230778, -1)) && currentProcess) {
            currentProcess->Function6e96a0(g_essentialDeathTimeSetting.data.f);
        }
    }

    if (this == g_actor31df300) {
        if (isDown) {
            g_playerCamera31a5478->Function8f9e40();
            ShowNotification991a30(g_bleedingOutMessageSetting.data.s, nullptr, true);
            g_controlMap31a5690->StoreControls();
            g_controlMap31a5690->ToggleControls(kActivate | kPOVSwitch | kJumping, false, false);
        } else {
            g_playerCamera31a5478->StopBleedoutMode(false);
            g_controlMap31a5690->LoadStoredControls();
        }
    }
}
