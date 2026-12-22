// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x956a60 MagicMenu::CreateMenu
// CI hash: 0x956a60 ?CreateMenu@MagicMenu@@SAPEAV1@XZ
// Adapted bodies: none.
#include "MagicMenu_956a60.h"

// Construct the magic menu and its movie under the menu allocation tag.
MagicMenu* MagicMenu::CreateMenu()
{
    MagicMenuScope scope(0x46);
    return new MagicMenu;
}
