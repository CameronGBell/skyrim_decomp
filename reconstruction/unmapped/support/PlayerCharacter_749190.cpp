// Source exposure: mixed (the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x749190 PlayerCharacter::CheckPoisonWeapon
// Adapted bodies: none
#include "PlayerCharacter_749190.h"

// Checks whether the currently equipped weapon can accept a_poison and shows the appropriate message box.
void PlayerCharacter::CheckPoisonWeapon(PoisonItem* a_poison) {
    if (!a_poison) {
        return;
    }

    PoisonEntryData* weapon = currentProcessF8->GetEquippedWeapon(false);
    TESObjectWEAP* weap = weapon ? dynamic_cast<TESObjectWEAP*>(weapon->object00) : nullptr;
    if (weap && weap->animationType19D != 0) {
        if (weap->animationType19D == 8) {
            ShowPoisonMsgBox(g_msgCannotPoison, PoisonPromptCallback, 1, 25, 4, g_btnOk, nullptr);
        } else if (weapon->GetPoison()) {
            ShowPoisonMsgBox(g_msgAlreadyPoisoned, PoisonPromptCallback, 1, 25, 4, g_btnOk, nullptr);
        } else {
            pendingPoison978 = a_poison;
            char buffer[0x100];
            const char* confirm = g_msgConfirmPoison;
            FormatPoisonMsg(buffer, 0x100, g_poisonFmt, confirm, weapon->GetDisplayName());
            ShowPoisonMsgBox(buffer, PoisonPromptCallback, 2, 25, 4, g_btnYes, g_btnNo, nullptr);
        }
    } else {
        ShowPoisonMsgBox(g_msgNoWeapon, PoisonPromptCallback, 1, 25, 4, g_btnOk, nullptr);
    }
}
