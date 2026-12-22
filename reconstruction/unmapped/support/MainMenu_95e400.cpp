// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95e400 MainMenu::dtor
// CI hash: 0x95e400 ??_GMainMenu@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "MainMenu_95e400.h"

// Notify the movie, release shared resources and detach both listeners before base cleanup.
MainMenu::~MainMenu()
{
    system.table = g_MainMenuSystemTable;
    save.table = g_MainMenuSaveTable;
    handler.table = g_MainMenuHandlerTable;
    if (movie && movie->table->has(movie, g_MainMenuQuery)) {
        movie->table->invoke(movie, g_MainMenuCommand, nullptr, nullptr, 0);
    }
    releaseResources();
    detach();
    texture.reset(nullptr);
    texture.destroy();
    handler.table = g_MainMenuHandlerBase;
    MainMenuDestroyHandler(&handler);
    save.table = g_MainMenuSaveBase;
    system.table = g_MainMenuSystemBase;
    MainMenuDestroyBase(this);
}
