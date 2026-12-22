// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x950740 LockpickingMenu::dtor
// CI hash: 0x950740 ??_GLockpickingMenu@@UEAAPEAXI@Z
// Adapted bodies: none
#include "LockpickingMenu_950740.h"

// Unregisters the lockpicking event sink, cleans up menu state, releases preview models, and destroys base classes.
LockpickingMenu::~LockpickingMenu()
{
    g_lockpickingEventManager->eventSource.RemoveSink(this);
    CleanupLockpicking();
    g_activeLockpickingMenu = nullptr;
    ReleaseLockpickingModel(model50);
    ReleaseLockpickingModel(model48);
}
