// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1c0c10 TESDataHandler::CloseAllTES
// CI hash: 0x1c0c10 ?CloseAllTES@TESDataHandler@@QEAAX_N@Z
// Adapted bodies: none
#include "TESDataHandler_1c0c10.h"

// Closes each file in the data handler's file list, running additional cleanup when forced.
void TESDataHandler::CloseAllTES(bool a_force)
{
    auto* entry = files.GetHead();
    while (entry != nullptr && entry->item != nullptr) {
        TESFile* const plugin = entry->item;
        plugin->CloseTES(a_force);
        if (a_force) {
            plugin->Function1ce980();
        }
        entry = entry->next;
    }
}
