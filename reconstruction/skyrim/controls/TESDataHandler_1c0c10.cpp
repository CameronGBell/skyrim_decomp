// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1c0c10 TESDataHandler::CloseAllTES
// CI hash: 0x1c0c10 ?CloseAllTES@TESDataHandler@@QEAAX_N@Z
// Adapted bodies: none
// CloseFileEntry, a_file: GUESS(low)
#include "TESDataHandler_1c0c10.h"

namespace
{
// Closes a single loaded file entry and runs forced teardown when requested.
inline void CloseFileEntry(TESFile* a_file, bool a_force)
{
    a_file->CloseTES(a_force);
    if (a_force) {
        a_file->Function1ce980();
    }
}
}  // namespace

// Closes each file in the data handler's file list, running additional cleanup when forced.
void TESDataHandler::CloseAllTES(bool a_force)
{
    auto* current = files.GetHead();
    while (current != nullptr) {
        auto* const file = current->item;
        if (file == nullptr) {
            return;
        }
        CloseFileEntry(file, a_force);
        current = current->next;
    }
}
