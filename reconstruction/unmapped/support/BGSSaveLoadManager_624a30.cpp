// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x624a30 BGSSaveLoadManager::sub_140588B40
// CI hash: 0x624a30 ?CheckSaveDirectory@BGSSaveLoadManager@@QEAAXXZ
// Adapted bodies: none
#include "BGSSaveLoadManager_624a30.h"

#include <cstring>

// Notifies save listeners and rescans the save directory when the save counts match.
void BGSSaveLoadManager::CheckSaveDirectory()
{
    {
        SaveDirectoryEvent startEvent;
        startEvent.type = 4U;
        startEvent.finished = 0U;
        eventQueue.SendEvent(&startEvent);
    }
    if (currentCount - expectedCount == 0) {
        char path[0x104];
        std::memset(path, 0, sizeof(path));
        GetSaveStorageService()->GetBasePath(path, 0U);
        strcat_s(path, sizeof(path), g_saveSubdir);
        strcat_s(path, sizeof(path), g_saveSuffix);
        SaveScanContext context;
        context.manager = this;
        ScanSaveDirectory(path, &context);
    }
    {
        SaveDirectoryEvent doneEvent;
        doneEvent.type = 4U;
        doneEvent.finished = 1U;
        eventQueue.SendEvent(&doneEvent);
    }
}
