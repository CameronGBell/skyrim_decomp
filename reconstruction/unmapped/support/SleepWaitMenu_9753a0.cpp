// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9753a0 SleepWaitMenu::ToggleOpenMenu
// Adapted bodies: none
#include "SleepWaitMenu_9753a0.h"

// Opens the sleep/wait menu when permitted by player state, or posts a close message if already open.
void SleepWaitMenu::ToggleOpenMenu(bool a_isSleep)
{
    SleepWaitTagScope tagScope(0x46U);
    if (!g_uiManager->IsMenuOpen(&g_uiStrings->sleepWaitMenuName)) {
        if (g_playerCharacter->CanOpenSleepWait(false)) {
            OpenSleepWaitMenu(&g_uiStrings->sleepWaitMenuName, 1U, a_isSleep);
        }
    } else {
        g_uiMessageRouter->AddCloseMessage(&g_uiStrings->sleepWaitMenuName, 3U, nullptr);
    }
}
