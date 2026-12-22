// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92bbe0 DialogueMenu::CreateMenu
// Adapted bodies: none.

#include "DialogueMenu_92bbe0.h"

// Creates and initializes a DialogueMenu instance under menu memory context 0x46.
DialogueIMenuBase* DialogueMenu::CreateMenu()
{
    DialogueMemCtxGuard guard(0x46);
    return new DialogueMenu();
}
