// Source exposure: mixed (community declarations, image RTTI and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b3e20 AttackBlockHandler::Function7b3e20
// Adapted bodies: none; the two tests for a power attack are written as in the merged skyrim/controls/AttackBlockHandler_7b2b90.cpp
#include "AttackBlockHandler_7b3e20.h"

#include <cmath>

// Attacks or blocks with the left arm after a motion gesture; a player who already blocks bashes instead.
void AttackBlockHandler::Function7b3e20(MotionGestureEvent* a_event)
{
    if (PlayerCharacter::singleton->actorState2.weaponState < WEAPON_STATE::kDrawn) {
        PlayerCharacter::singleton->DrawWeaponMagicHands(true);
    } else if (PlayerCharacter::singleton->IsBlocking()) {
        if (!g_engageButtonsSetting20b8938.settingValue.b && a_event->QUserEvent() == string50) {
            g_playerControls31a5698->RequestAction(kActionBlockStop, kActionMode);
            shieldGestureTick = GetTickCount();
        } else {
            g_playerControls31a5698->RequestAction(kActionRightAttack, kActionMode);
            if (g_powerAttackByInputSetting20b8980.settingValue.b && leftEngageHeld1 && leftEngageHeld2) {
                g_playerControls31a5698->RequestAction(kActionRightPowerAttack, kActionMode);
            } else if (g_powerAttackByAccelSetting20b8968.settingValue.b &&
                       std::fabs(a_event->acceleration) >= g_powerAttackAccelSetting20b8998.settingValue.f) {
                g_playerControls31a5698->RequestAction(kActionRightPowerAttack, kActionMode);
            }
            g_playerControls31a5698->RequestAction(kActionRightRelease, kActionMode);
        }
    } else {
        if (g_powerAttackByAccelSetting20b8968.settingValue.b &&
            std::fabs(a_event->acceleration) >= g_powerAttackAccelSetting20b8998.settingValue.f) {
            g_playerControls31a5698->RequestAction(kActionLeftAttack, kActionMode);
            g_playerControls31a5698->RequestAction(kActionLeftPowerAttack, kActionMode);
        } else if (g_powerAttackByInputSetting20b8980.settingValue.b && leftEngageHeld1 && leftEngageHeld2) {
            g_playerControls31a5698->RequestAction(kActionLeftAttack, kActionMode);
            g_playerControls31a5698->RequestAction(kActionLeftPowerAttack, kActionMode);
        } else {
            g_playerControls31a5698->RequestAction(kActionLeftAttack, kActionMode);
        }
        if (PlayerCharacter::singleton->IsOnMount()) {
            g_playerControls31a5698->RequestAction(kActionBlockStop, kActionMode);
            mountedGestureTick = GetTickCount();
        }
    }
}
