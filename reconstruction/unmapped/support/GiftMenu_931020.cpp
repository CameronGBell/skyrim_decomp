// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x931020 GiftMenu::CreateMenu
// Adapted bodies: none.
#include "GiftMenu_931020.h"

// Create the gift menu within its allocation context and restore the caller's tag.
GiftMenu* GiftMenu::CreateMenu()
{
    GiftMenuContext context;
    return new GiftMenu;
}
