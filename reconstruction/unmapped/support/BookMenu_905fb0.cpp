// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x905fb0 BookMenu::ctor
// CI hash: 0x905fb0 ??0BookMenu@@QEAA@XZ
// Adapted bodies: none.

#include "BookMenu_905fb0.h"

// Load the two book views, configure menu input and enable background blur.
BookMenu::BookMenu()
{
    BookMenuLoad(g_BookMenuLoader, this, &view, g_BookMenuName, 3, 0.0f);
    BookMenuLoad(g_BookMenuLoader, this, &secondary.value, g_BookMenuViewName, 1, 0.0f);
    BookMenuSetMode(g_BookMenuControls, 3);
    flags = 0x1389;
    mode = 10;
    depth = 1;
    BookMenuNotify(g_BookMenuEvent);
    BookMenuAddBlur(g_BookMenuBlur);
}
