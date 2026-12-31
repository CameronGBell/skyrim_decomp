// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 sibling, by way of a merged unit; CrashLogger PDB names; the image's run-time type information; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names, offsets and slots as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x69b5c0 Actor::Revert
// CI hash: 0x69b5c0 ?Revert@Actor@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: BGSDefaultObjectManager::GetKeyword, after GetObject in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT), as in the merged bsscript/Actor_6b6cb0.h; Actor::GetActorBase from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:1105 (CC0-1.0), by way of the merged bsscript/Actor_6c5220.h.
// revertSpells, right, left, weapon, controller, face, world: GUESS(low)
#include "Actor_69b5c0.h"

// Puts the actor back into the state it had before any save was loaded.
void Actor::Revert(BGSLoadFormBuffer* a_buf)
{
    InterruptCast_140631C80(false);
    Function6d61e0(true, true, true, true);

    RevertSelectedSpellFunctor revertSpells(this);
    revertSpells.VisitAll();

    delete combatController;
    combatController = nullptr;
    ClearMagicCasters();
    extraList.RemoveExtraDataByType(ExtraDataList::kUnk98);
    Function676030();

    // Take the weapons out of the hands.
    if (currentProcess) {
        TESForm* const right = currentProcess->GetEquippedRightHand();
        TESForm* const left = currentProcess->GetEquippedLeftHand();
        if (right && right->IsWeapon()) {
            Func180_1405DA450(right, false, false);
        }
        if (left && left != right && left->IsWeapon()) {
            Func180_1405DA450(left, false, true);
        }
    }
    if ((a_buf->changeFlags & BGSLoadFormData::kInventoryMask) || (a_buf->oldChangeFlags & BGSLoadFormData::kInventoryMask)) {
        const TESObjectWEAP* const weapon = GetWeapon(false);
        RemoveWeapon(weapon ? gWeaponSlotMasks[weapon->animationType] : kHandToHandMelee);
        Function2efc00(true);
        Function2efc00(false);
        Function2f0030();
    }
    if (a_buf->HadChange(BGSLoadFormData::kUnk17Bit) && !a_buf->HasChange(BGSLoadFormData::kUnk17Bit)) {
        Function698880();
    }

    TESObjectREFR::Revert(a_buf);

    if (currentProcess) {
        currentProcess->Revert(a_buf);
        bhkCharacterController* const controller = GetCharController();
        if (controller) {
            controller->flags &= ~bhkCharacterController::kUnk11;
        }
    }

    boolFlags = 0;
    boolBits = kInitialBoolBits;
    SetSpeakingDone(true);
    boolBits |= kUseEmotion;
    boolFlags &= ~(kIsAMount | kGettingOnOffMount);
    if (currentProcess && currentProcess->processLevel <= PROCESS_TYPE::kMiddleHigh) {
        currentProcess->Function728730();
    }
    EndDeferredKill(false);
    boolFlags &= ~kScenePackage;
    SetShouldAnimGraphUpdate(true);
    soundCallBackSet = -1;
    updateTargetTimer = 0.0f;
    voiceTimer = -1.0f;
    boolFlags |= kMountPointClear;
    UpdateCachedValueData_1405ED420();
    lastUpdate = 0.0f;
    checkMyDeadBodyTimer = 0.0f;
    action.value = 0;
    action.timer = 0.0f;
    action.unk08 = 0;
    emotionType = 0;
    emotionValue = 0;
    myKiller = g_invalidHandle219e55c;
    dialogueItemTarget.Clear();
    thiefCrimeStamp = 0;
    selectedPower = nullptr;
    exclusiveBranch = nullptr;
    unk27B &= ~(kUnk27B0 | kUnk27B2);
    unk1F0 = g_invalidHandle219e55c;

    // Bring a dead actor back to life.
    if (a_buf->HadChange(BGSLoadFormData::kLifeStateBit) && lifeState != ACTOR_LIFE_STATE::kAlive) {
        ResetScene();
    }
    criticalStage = 0;
    Function6e1ab0(a_buf);
    headTracking = 1;
    if (GetActorBase()->actorValueOwner.GetActorValue(ActorValue::kHealth) > 0.0f && !IsActorDeadFromEditor_140289C00()) {
        boolBits &= ~kDead;
    } else {
        lifeState = ACTOR_LIFE_STATE::kDead;
    }
    if (Get3D2() && IsLimpBody4059c0(this, Get3D2())) {
        Apply3DPayload2e6780(nullptr);
    }

    healthModifiers.Function6e2b50();
    magickaModifiers.Function6e2b50();
    staminaModifiers.Function6e2b50();
    voicePointsModifiers.Function6e2b50();
    avStorage.ClearModifiers();
    equippedWeight = -1.0f;
    addedSpells.Clear();
    if (movementController) {
        movementController.Reset();
        CreateMovementController();
    }
    Function6b5240();
    DeleteCastPowers();
    extraList.Function169b80();
    BSFaceGenAnimationData* const face = GetFaceGenAnimationData();
    if (face) {
        face->Reset(0.0f, true, false, false, false);
    }
    MagicTarget::flags &= ~MagicTarget::kUnk1;
    UpdateFactionsB();

    if (HasKeywordHelper(BGSDefaultObjectManager::GetSingleton()->GetKeyword(BGSDefaultObjectManager::kKeyword160)) ||
        HasKeywordHelper(BGSDefaultObjectManager::GetSingleton()->GetKeyword(BGSDefaultObjectManager::kKeyword9B))) {
        boolFlags |= kIsAMount;
    } else {
        boolFlags &= ~kIsAMount;
    }
    if (GetActorBase()->DoesntAffectStealthMeter()) {
        boolFlags |= kDoNotShowOnStealthMeter;
    }

    Obj3f7720* const world = GetWorldObject(this);
    if (world) {
        Function3f70e0(world, CreateRefHandle());
    }
}
