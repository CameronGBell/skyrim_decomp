// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b0cc0 ModManagerMenu::AdvanceMovie
// Adapted bodies: none.
#include "ModManagerMenu_5b0cc0.h"

// Advance the movie, process delayed menu requests and deliver pending text.
void ModManagerMenu::AdvanceMovie(float interval, unsigned time)
{
    ModManagerMenuBase::AdvanceMovie(interval, time);
    ModManagerMenuQueue.ModManagerMenuPoll();
    if (ModManagerMenuQueue.ModManagerMenuHas(16)) {
        if (ModManagerMenuDelay == 0) {
            ModManagerMenuQueue.ModManagerMenuClear(16);
            ModManagerMenuDispatch(ModManagerMenuSource, &ModManagerMenuDestination->route, 3, nullptr);
            ModManagerMenuQueue.ModManagerMenuReset();
        } else {
            --ModManagerMenuDelay;
        }
    }

    if ((ModManagerMenuMode & 0x8F) != 8) {
        return;
    }

    ModManagerMenuRefresh();
    if (ModManagerMenuQueue.ModManagerMenuHas(1) && !ModManagerMenuQueue.ModManagerMenuHas(16) &&
        ModManagerMenuData && (!ModManagerMenuRequireReady || ModManagerMenuReady)) {
// NOTE: Only the callback fields are populated. The remaining inline storage is unused here.
        ModManagerMenuCallback callback;
        callback.table = ModManagerMenuTable;
        callback.action = ModManagerMenuAction;
        callback.self = &callback;
        ModManagerMenuQueue.ModManagerMenuSchedule(callback);
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(4) && ModManagerMenuReady && !ModManagerMenuBusy) {
        ModManagerMenuUpdate();
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(2) && ModManagerMenuData && ModManagerMenuReady) {
        ModManagerMenuLoad();
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(8)) {
        const char* text = g_ModManagerMenuEmpty;
        if (ModManagerMenuText) {
            text = ModManagerMenuText;
        }
        ModManagerMenuValue value(text);
        ModManagerMenuInvoke(ModManagerMenuMovie, ModManagerMenuRoot, nullptr, g_ModManagerMenuMethod,
            &value, 1, (ModManagerMenuMode & 0x8F) == 8);
        ModManagerMenuQueue.ModManagerMenuClear(8);
    }
}
