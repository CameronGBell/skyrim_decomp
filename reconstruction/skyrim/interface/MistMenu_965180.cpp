// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x965180 MistMenu::PostDisplay
// Adapted bodies: none
#include "MistMenu_965180.h"

// Draws the model of the menu in the menu's own ambient light and puts the light of before back. It leaves that out while
// unk137 is set and an item menu is open.
void MistMenu::PostDisplay()
{
    if (!(unk137 && g_menuManager219e5c0->numItemMenus > 0)) {
        NiColor savedColors[6];
        Function14ec730(savedColors, true);
        Function14ec3b0(ambientColors, defaultMaterialColor, 0.0f);
        g_uiSceneManager3230a00->Render(kSceneArg, nullptr, CanProcess(nullptr) && (iLoadingMenuShadowLightFlags.settingValue.i & ~kLastShadowLight) > 0);
        Function14ec3b0(savedColors, defaultMaterialColor, 0.0f);
    }
}
