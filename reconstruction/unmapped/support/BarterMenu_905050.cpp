// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x905050 BarterMenu::Ctor
// CI hash: 0x905050 ?Ctor@BarterMenu@@SAPEAV1@XZ
// Adapted bodies: none.
#include "BarterMenu_905050.h"

// Allocate and initialize a barter menu in its own memory context.
BarterMenu* BarterMenu::Ctor()
{
    BarterMenuContext context;
    return new BarterMenu;
}
