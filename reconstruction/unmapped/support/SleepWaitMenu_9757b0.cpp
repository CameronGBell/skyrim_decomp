// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9757b0 SleepWaitMenu::CreateMenu
// Adapted bodies: none.

#include "SleepWaitMenu_9757b0.h"

// Creates and initializes a SleepWaitMenu instance under menu memory context 0x46.
SleepIMenuBase* SleepWaitMenu::CreateMenu()
{
    SleepMemCtxGuard guard(0x46);
    return new SleepWaitMenu();
}
