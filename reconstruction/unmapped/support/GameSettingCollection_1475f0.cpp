// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475f0 GameSettingCollection::vfunc_1
// Adapted bodies: none.
#include "GameSettingCollection_1475f0.h"

// Insert a named setting or report a duplicate and leave the existing entry intact.
void GameSettingCollection::vfunc_1(GameSettingCollectionEntry* setting)
{
    GameSettingCollectionScope scope;
    if (!setting || !setting->name) {
        return;
    }

    if (entries.contains(setting->name)) {
        GameSettingCollectionDuplicate(g_gameSettingCollectionDuplicate, setting->name);
    } else {
        entries.insert(setting->name, setting);
    }
}
