// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; 2013 symbol map names; sibling sources; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x67e360 Actor::OnItemEquipped
// CI hash: 0x67e360 ?OnItemEquipped@Actor@@UEAAX_N@Z
// Adapted bodies: none
// needsUpdate, oldLeftType, oldRightType, newLeftType, newRightType, leftType, action, actionData: GUESS(low)
#include "Actor_67e360.h"

// Brings the actor's animation in line with what the hands now hold. A rider whose weapon gave way to something that
// is not sheathed puts the weapons away at once. Otherwise the equip action or the shield action is played.
void Actor::OnItemEquipped(bool a_playAnim)
{
    if (!currentProcess) {
        return;
    }
    const bool needsUpdate = currentProcess->Function6f2b20(false);
    if (!currentProcess || (needsUpdate && !currentProcess->Function6f2c20(this, a_playAnim)) || !UnkB3()) {
        return;
    }

    int oldLeftType = -1;
    int oldRightType = -1;
    GetLeftHandTypeVariable(oldLeftType);
    GetRightHandTypeVariable(oldRightType);
    Function6afca0();
    int newRightType = -1;
    GetRightHandTypeVariable(newRightType);

    if (IsOnMount() && IsItemType(oldRightType) && IsItemType(newRightType) && IsSheathable(oldRightType) &&
        !IsSheathable(newRightType)) {
        SetWeaponState(WEAPON_STATE::kWantToSheathe);
        DrawWeaponMagicHands(false);
        WeaponHandlerHelper::WeaponSheatheHandler(*this);
    } else if (a_playAnim && Function6878c0()) {
        if (currentProcess->Function700d60()) {
            int newLeftType = -1;
            GetLeftHandTypeVariable(newLeftType);
            BGSAction* const action =
                static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionForceEquip));
            TESActionData actionData(ACTIONPRIORITY_1, this, action, nullptr);
            // An empty hand next to an unchanged one leaves nothing to draw.
            if (actionData.Process() && this == g_actor31df300 &&
                (newRightType != kHandToHand || oldLeftType != newLeftType) &&
                (newLeftType != kHandToHand || oldRightType != newRightType)) {
                SetWeaponState(WEAPON_STATE::kDrawing);
            }
            currentProcess->Function6ffef0();
        }
    } else {
        const short leftType = currentProcess->GetEquippedLeftHand()->GetEquippedItemTypeId();
        if (oldLeftType != leftType) {
            // The new item picks the action; the old one does when the new one has none of its own.
            BGSAction* action = nullptr;
            if (leftType == kShield) {
                action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionShieldChange));
            } else if (leftType == kTorch) {
                if (Function6878c0()) {
                    action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionForceEquip));
                }
            } else if (oldLeftType == kShield) {
                action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionShieldChange));
            } else if (oldLeftType == kTorch) {
                if (Function6878c0()) {
                    action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionForceEquip));
                }
            }
            if (action) {
                TESActionData actionData(ACTIONPRIORITY_1, this, action, nullptr);
                actionData.Process();
            }
        }
        currentProcess->Function6ffef0();
    }
    currentProcess->Function6f2ed0(a_playAnim);
}
