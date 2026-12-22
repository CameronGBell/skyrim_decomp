// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x94cc20 LoadingMenu::Create
// Adapted bodies: none
#include "LoadingMenu_94cc20.h"

// Constructs a new loading menu instance under the UI memory tag.
LoadingMenu* LoadingMenu::Create()
{
    LoadMenuTlsGuard guard(0x46u);
    return new LoadingMenu();
}
