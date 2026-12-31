// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; sibling symbol map; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kInventoryChanges, penetrationUtil, rightHand, leftHand, drawn: GUESS(low)
// 0x69a240 Actor::InitLoadGame
// CI hash: 0x69a240 ?InitLoadGame@Actor@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "Actor_69a240.h"

// Brings an actor back to life after its saved data was read: its process, its 3D, its inventory, its fight and the
// weapons in its hands.
void Actor::InitLoadGame(BGSLoadFormBuffer* a_buf)
{
    constexpr std::uint32_t kInventoryChanges = BGSLoadFormData::kInventory | BGSLoadFormData::kLeveledInventory;

    TESObjectREFR::InitLoadGame(a_buf);

    if (Get3D2() && IsLimpBody4059c0(this, Get3D2())) {
        Apply3DPayload2e6780(nullptr);
    }

    if (currentProcess) {
        currentProcess->Function6fc0d0(a_buf);
    }

    // An actor with 3D needs a controller to move in the physics world.
    if (Get3D2() && (!currentProcess || !currentProcess->GetCharacterController_14067BDF0())) {
        InitHavok();
    }

    if (!currentProcess && (formFlags & (kDeleted | kDisabled)) == 0) {
        currentProcess = new ActorProcess();
        SetProcessLevel(GetDesiredProcessLevel());
    }

    // Actors that are barely simulated do not keep their 3D.
    if (TESObjectREFR::Get3D2() && (GetProcessLevel() == PROCESS_TYPE::kNone || GetProcessLevel() == PROCESS_TYPE::kLow ||
                                    GetProcessLevel() == PROCESS_TYPE::kMiddleLow)) {
        Set3D17fcd0(this, nullptr, true);
    }

    if (IsPlayerTeammate()) {
        g_player3230778->IncreaseTeammatesCount();
    }

    // Presumably the save holds no inventory although an older one did, so what the actor carries is set up again.
    if (Get3D2() && (a_buf->changeFlags & kInventoryChanges) == 0 &&
        (a_buf->IsInventoryReset() || (a_buf->oldChangeFlags & kInventoryChanges) != 0)) {
        static_cast<TESNPC*>(objectReference)->Function3c4440(this, true, true, false, true);
    }

    if (currentProcess && currentProcess->Function724680()) {
        if (Get3D2()) {
            currentProcess->Update3DModel_Impl(this);
        } else {
            currentProcess->Clear3DUpdateFlags();
        }
    }

    BSTSmartPointer<bhkRagdollPenetrationUtil> penetrationUtil;
    if (currentProcess && currentProcess->GetRagdollPenetrationUtil(penetrationUtil)) {
        penetrationUtil->ResetSystems();
    }

    if (combatController) {
        combatController->Function562480(a_buf);
    }

    if (Get3D2() && currentProcess) {
        Function6afca0();

        TESForm* const rightHand = currentProcess->GetEquippedRightHand();
        TESForm* const leftHand = currentProcess->GetEquippedLeftHand();
        const bool     drawn = GetWeaponState() >= WEAPON_STATE::kDrawn;

        if (rightHand && rightHand->IsWeapon()) {
            Func180_1405DA450(rightHand, drawn, false);
            // A crossbow shows the bolt that is loaded.
            if (static_cast<TESObjectWEAP*>(rightHand)->IsCrossbow() && GetCurrentAmmo() && GetCurrentAmmo()->IsBolt()) {
                AttachArrow(GetBiped2());
            }
        }

        if (leftHand && leftHand != rightHand && leftHand->IsWeapon()) {
            Func180_1405DA450(leftHand, drawn, true);
        }
    }
}
