// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b7c80 ModManagerMenu::dtor
// CI hash: 0x5b7c80 ??_GModManagerMenu@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "ModManagerMenu_5b7c80.h"

// Close the menu session, unregister input and reapply the saved settings.
ModManagerMenu::~ModManagerMenu()
{
    if (movie && movie->methods->check(movie, ModManagerMenuCheckName))
        movie->methods->invoke(movie, ModManagerMenuInvokeName, nullptr, nullptr, 0);

    if (ModManagerMenuSession)
        ModManagerMenuSession->methods->close(ModManagerMenuSession);
    ModManagerMenuSession = nullptr;

    ModManagerMenuUpdate(ModManagerMenuState, false);
    ModManagerMenuRemove(ModManagerMenuEvents, static_cast<ModManagerMenuInput*>(this));
    if (ModManagerMenuTest(&ModManagerMenuFlags, 16)) {
        ModManagerMenuReset();
        ModManagerMenuClear(&ModManagerMenuFlags, 16);
    }
    ModManagerMenuResume(ModManagerMenuManager);
    auto* settings = ModManagerMenuSettings;
    const float secondSetting = settings[2];
    auto* value = ModManagerMenuMake(ModManagerMenuFactory, 3, 0, settings[1], secondSetting, 0.0f, 0);
    ModManagerMenuApply(&ModManagerMenuContext->target, value);
}
