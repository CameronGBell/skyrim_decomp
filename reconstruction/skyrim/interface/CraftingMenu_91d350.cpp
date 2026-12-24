// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91d350 CraftingMenu::`scalar deleting destructor'
// CI hash: 0x91d350 ??_GCraftingMenu@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "CraftingMenu_91d350.h"

// Restores the stored controls. When the menu has both a delegate and a sub-menu, removes the sub-menu from the
// delegate's handlers. Then pops the menu's HUD mode and lowers the count of menus that blur the background by one.
CraftingMenu::~CraftingMenu()
{
    g_controlMap->RestoreStoredControls();
    if (fxDelegate._ptr && subMenu._ptr) {
        fxDelegate->UnregisterHandler(subMenu._ptr);
    }
    SendHUDMessage::PopHUDMode(kModeName196f478);
    g_blurManager->DecrementBlurCount();
}
