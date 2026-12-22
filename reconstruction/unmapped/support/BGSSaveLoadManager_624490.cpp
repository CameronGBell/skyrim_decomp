// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x624490 BGSSaveLoadManager::sub_1405885C0
// Adapted bodies: none
#include "BGSSaveLoadManager_624490.h"

// Updates the pending save handles and copies the active handle into the save target.
void BGSSaveLoadManager::sub_1405885C0()
{
    const std::uint32_t currentId = handleD0.id00;
    if (currentId == 0u) {
        return;
    }

    const bool ok = g_dataHandler624490->Function1bfa00(true);
    SaveEntry624490 entry;
    entry.id00 = currentId;
    entry.flag04 = ok ? 1u : 0u;

    if (!entry.Function632c20(&handleD0)) {
        return;
    }
    if (handleD0.Function632c20(&entry)) {
        handleD0.Function632cb0(&entry);
    }
    if (entry.Function632c20(&handleD8)) {
        handleD8.Function632cb0(&entry);
    }

    SavePacked624490 packed;
    packed.id00 = handleD8.id00;
    packed.flag04 = handleD8.flag04 & 1u;
    GetSaveTarget159a8d0()->packed64 = packed;
}
