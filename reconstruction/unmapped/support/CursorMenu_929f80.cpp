// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x929f80 CursorMenu::CursorMenu
// Adapted bodies: none
#include "CursorMenu_929f80.h"

// Constructs the cursor menu, loads its movie, enables cursor rendering, and activates its input context.
CursorMenu::CursorMenu() : IMenu(), MenuEventHandler()
{
    g_cursorMovieLoader->LoadMovie(this, &movieView, g_cursorMovieName, 1u, 0.0f);
    if (movieView != nullptr)
    {
        movieView->SetMouseCursorCount(1u);
    }
    flag18    = 0x0Du;
    menuFlags = 0x8800u;

    while (g_controlMap->PopInputContext(9u))
    {
    }
    if (!g_controlMap->IsMenuModeActive(&g_cursorUI->field180))
    {
        g_controlMap->PushInputContext(9u);
    }
    field3D = 1u;
}
