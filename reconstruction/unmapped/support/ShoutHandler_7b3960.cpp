// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b3960 ShoutHandler::ProcessButton
// Adapted bodies: none
#include "ShoutHandler_7b3960.h"

// Handle shout button press, hold, and release events for the player character.
void ShoutHandler::ProcessButton(ShoutButtonEvent* a_event, void* a_data)
{
    (void)a_data;
    if (a_event->IsDown()) {
        userEvent18.Copy(a_event->GetUserEvent());
    }

    if (!handled10 && (a_event->IsDown() || (a_event->IsHeld() && g_shoutPlayer->CheckShoutReady() == 0))) {
        ShoutPlayerCharacter* player = g_shoutPlayer;
        ShoutSpellForm* power = player->GetEquippedPower();
        handled10 = !player->TryStartShout(power);
    } else if (a_event->IsUp()) {
        handled10 = false;
        ShoutPlayerCharacter* player = g_shoutPlayer;
        ShoutSpellForm* current = player->GetCurrentShout();
        ShoutMagicCaster* caster = player->GetMagicCaster(2U);
        caster->ReleaseCast(current, 0U, 0U, false);
    }

    held11 = !a_event->IsUp();
}
