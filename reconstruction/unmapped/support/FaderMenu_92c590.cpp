// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92c590 FaderMenu::CreateMenu
// Adapted bodies: none
#include "FaderMenu_92c590.h"

// Constructs a FaderMenu instance on the UI heap under memory context tag 0x46.
FaderMenu* FaderMenu::CreateMenu()
{
    FaderMemScope memScope(0x46u);
    return new FaderMenu();
}
