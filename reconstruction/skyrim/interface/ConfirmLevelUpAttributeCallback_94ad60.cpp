// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x94ad60 ConfirmLevelUpAttributeCallback::Run
// CI hash: 0x94ad60 ?Run@ConfirmLevelUpAttributeCallback@@UEAAXW4Message@IMessageBoxCallback@@@Z
// Adapted bodies: none
#include "ConfirmLevelUpAttributeCallback_94ad60.h"

// Raises the attribute that the player chose, when the choice is confirmed, and closes the stats menu.
void ConfirmLevelUpAttributeCallback::Run(Message a_msg)
{
    if (g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->levelUpMenu)) {
        if (a_msg == Message::kUnk0) {
            AutoMemContext context(0x46);
            g_player->ModBaseActorValue(attribute, static_cast<float>(g_levelUpAmount));
            if (attribute == ActorValue::kStamina) {
                g_player->ModActorValue(ACTOR_VALUE_MODIFIER::kPermanent, ActorValue::kCarryWeight, g_carryWeightAmount);
            }
            g_player->GetSkills()->AdvanceLevel(false);
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->statsMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        }
        levelUpMenu->waitingForConfirm = false;
    }
}
