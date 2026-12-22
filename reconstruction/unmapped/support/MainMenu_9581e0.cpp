// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9581e0 MainMenu::AdvanceMovie
// CI hash: 0x9581e0 ?AdvanceMovie@MainMenu@@QEAAXMI@Z
// Adapted bodies: none.
#include "MainMenu_9581e0.h"

// Advance the menu, send pending text to both movie objects and update the display.
void MainMenu::AdvanceMovie(float interval, unsigned currentTime)
{
    MainMenuAdvance(this, interval, currentTime);
    if (!MainMenuPlaying(&MainMenuSound) && MainMenuEnabled) {
        MainMenuStart();
    }

    if (MainMenuDirty) {
        const char* text = g_MainMenuEmpty;
        if (MainMenuText) {
            text = MainMenuText;
        }
        MainMenuValue argument(text);
        MainMenuInvoke(MainMenuPrimary.owner, MainMenuPrimary.data, nullptr, g_MainMenuMethod,
                       &argument, 1, (MainMenuPrimary.type & 0x8F) == 8);
        MainMenuInvoke(MainMenuSecondary.owner, MainMenuSecondary.data, nullptr, g_MainMenuMethod,
                       &argument, 1, (MainMenuSecondary.type & 0x8F) == 8);
        MainMenuDirty = false;
    }

    MainMenuUpdate(MainMenuState);
    if (!MainMenuReady(MainMenuState)) {
        MainMenuRefresh();
    }
    MainMenuPoll(MainMenuInput);
    MainMenuRender(MainMenuDisplay);
}
