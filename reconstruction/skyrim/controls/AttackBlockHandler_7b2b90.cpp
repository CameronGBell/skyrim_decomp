// Source exposure: mixed (community declarations; image RTTI; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x7b2b90 AttackBlockHandler::ProcessMotionGesture
#include "AttackBlockHandler_7b2b90.h"

#include <cmath>

// Built with fast floating point (cookbook rules 48 and 77), like the merged controls unit
// skyrim/controls/ReadyWeaponHandler_7b38d0.

// Turns a motion gesture into an attack, block or power attack request, after the shield and
// mounted gesture buffers have run out and the arm's engage buttons are held where required.
void AttackBlockHandler::ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData*)
{
    if (shieldGestureTick > 0 && a_event->gesture == kLeftGesture) {
        if (GetTickCount() - shieldGestureTick <= g_shieldTickBufferSetting20b89b0.settingValue.u) {
            return;
        }
        shieldGestureTick = 0;
    }
    if (mountedGestureTick > 0) {
        if (PlayerCharacter::singleton->IsOnMount() &&
            GetTickCount() - mountedGestureTick <= g_mountedAttackBufferSetting20b89c8.settingValue.u) {
            return;
        }
        mountedGestureTick = 0;
    }

    const bool leftEngaged = !g_engageButtonsSetting20b8938.settingValue.b || leftEngageHeld1 || leftEngageHeld2;
    const bool rightEngaged = !g_engageButtonsSetting20b8938.settingValue.b || rightEngageHeld1 || rightEngageHeld2;

    const std::int32_t gesture = a_event->gesture;
    const std::int32_t leftType = TESForm::GetEquippedItemTypeId(PlayerCharacter::singleton->GetProcess()->GetEquippedLeftHand());
    const std::int32_t rightType = TESForm::GetEquippedItemTypeId(PlayerCharacter::singleton->GetProcess()->GetEquippedRightHand());
    TESForm* shield = PlayerCharacter::singleton->GetEquippedShield();
    void* leftObject = PlayerCharacter::singleton->GetProcess()->Function7206c0(true);
    if (gesture == kLeftGesture) {
        if (!IsMeleeItemType(leftType) && !shield && !leftObject &&
            (!IsRangedItemType(rightType) || PlayerCharacter::singleton->IsRangedAttackState())) {
            if (!PlayerCharacter::singleton->IsOnMount()) {
                return;
            }
            if (!IsMeleeItemType(rightType)) {
                return;
            }
        }
    } else if (gesture == kRightGesture) {
        if (!IsMeleeItemType(rightType)) {
            return;
        }
    } else {
        return;
    }

    if (!((a_event->gesture == kLeftGesture && leftEngaged) || (a_event->gesture == kRightGesture && rightEngaged))) {
        return;
    }

    MotionGestureEvent gestureEvent(*a_event);
    if (g_dualSwingSetting20b8950.settingValue.b) {
        const std::int32_t left = TESForm::GetEquippedItemTypeId(PlayerCharacter::singleton->GetProcess()->GetEquippedLeftHand());
        const std::int32_t right = TESForm::GetEquippedItemTypeId(PlayerCharacter::singleton->GetProcess()->GetEquippedRightHand());
        if ((IsMeleeItemType(left) && (left != kHandToHand || right == kHandToHand) && IsMeleeItemType(right)) || unk58 != 0) {
            Function7b2320(a_event, &gestureEvent);
        }
    }

    if (gestureEvent.userEvent == g_userEvents32048d0->dualAttack) {
        if (gestureEvent.engaged) {
            if (g_powerAttackByAccelSetting20b8968.settingValue.b &&
                std::fabs(gestureEvent.acceleration) >= g_powerAttackAccelSetting20b8998.settingValue.f) {
                g_playerControls31a5698->RequestAction(kActionDualPowerAttack, kActionMode);
            } else if (g_powerAttackByInputSetting20b8980.settingValue.b && leftEngageHeld1 && leftEngageHeld2 &&
                       rightEngageHeld1 && rightEngageHeld2) {
                g_playerControls31a5698->RequestAction(kActionDualPowerAttack, kActionMode);
            } else {
                g_playerControls31a5698->RequestAction(kActionDualAttack, kActionMode);
            }
        } else {
            g_playerControls31a5698->RequestAction(kActionDualRelease, kActionMode);
        }
    } else if (gestureEvent.engaged) {
        const std::int32_t left = TESForm::GetEquippedItemTypeId(PlayerCharacter::singleton->GetProcess()->GetEquippedLeftHand());
        const std::int32_t right = TESForm::GetEquippedItemTypeId(PlayerCharacter::singleton->GetProcess()->GetEquippedRightHand());
        TESForm* equippedShield = PlayerCharacter::singleton->GetEquippedShield();
        void* leftHandObject = PlayerCharacter::singleton->GetProcess()->Function7206c0(true);
        const bool blocking = PlayerCharacter::singleton->IsBlocking();
        const bool leftReady = blocking || IsMeleeItemType(left) ||
                               (PlayerCharacter::singleton->IsOnMount() && IsMeleeItemType(right));
        const bool rangedIdle = IsRangedItemType(right) && !PlayerCharacter::singleton->IsRangedAttackState();
        const bool canBash = !PlayerCharacter::singleton->IsOnMount() &&
                             (equippedShield || leftHandObject || IsTwoHandedItemType(right) ||
                              (left == kHandToHand && right != kHandToHand));
        const BSFixedString& name = gestureEvent.userEvent;
        if ((name == g_userEvents32048d0->leftAttack && (leftReady || rangedIdle)) ||
            (name == string48 && (rangedIdle || !canBash)) ||
            (name == string50 && (blocking || rangedIdle || !canBash)) ||
            (name == string38 && ((left == kHandToHand && right == kHandToHand) || blocking))) {
            Function7b3e20(&gestureEvent);
        } else if ((name == g_userEvents32048d0->rightAttack || name == string40) &&
                   (IsMeleeItemType(right) || (name == string40 && right == kHandToHand))) {
            if (PlayerCharacter::singleton->actorState2.weaponState < WEAPON_STATE::kDrawn) {
                PlayerCharacter::singleton->DrawWeaponMagicHands(true);
            } else {
                if (PlayerCharacter::singleton->IsBlocking()) {
                    g_playerControls31a5698->RequestAction(kActionBlockStop, kActionMode);
                    shieldGestureTick = 0;
                }
                if ((g_powerAttackByAccelSetting20b8968.settingValue.b &&
                     std::fabs(gestureEvent.acceleration) >= g_powerAttackAccelSetting20b8998.settingValue.f) ||
                    (g_powerAttackByInputSetting20b8980.settingValue.b && rightEngageHeld1 && rightEngageHeld2)) {
                    g_playerControls31a5698->RequestAction(kActionRightAttack, kActionMode);
                    g_playerControls31a5698->RequestAction(kActionRightPowerAttack, kActionMode);
                    g_playerControls31a5698->RequestAction(kActionRightRelease, kActionMode);
                } else {
                    g_playerControls31a5698->RequestAction(kActionRightAttack, kActionMode);
                    PlayerCharacter::singleton->Function7513d0();
                }
            }
        } else if (name == string48 && canBash && !PlayerCharacter::singleton->IsBlocking()) {
            Function7b3e20(&gestureEvent);
            shieldGestureTick = GetTickCount();
        }
    }
}
