// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Main, Main::PostReloadInit: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x65c000 Main::PostReloadInit
#include "Main_65c000.h"

// Runs one-time post-reload initialization across world, UI, save-load, and player subsystems.
void Main::PostReloadInit()
{
    if (gMainPostReloadDone)
    {
        return;
    }
    gMainPostReloadDone = true;
    if (!gMainWorldCheck || !gMainWorldCheck->statePtr)
    {
        gMainWorldSystem->ResetWorldPhaseA();
        gMainWorldSystem->ResetWorldPhaseB();
        MainResetWorldExtras();
    }
    gMainUiManager->RefreshPhaseA();
    gMainUiManager->RefreshPhaseB();
    gMainJournalSystem->RefreshAfterReload();
    if (gMainSaveLoadManager && gMainSaveLoadManager->HasPendingReload())
    {
        MainSaveParam param;
        param.slotIndex = -1;
        param.flags = 0;
        gMainSaveLoadManager->ApplyReloadParam(&param);
        gMainSaveLoadManager->FinishPendingReload();
    }
    gMainPlayer->SyncAfterReload(0, true, 0, false);
    gMainPlayer->PostReloadUpdate();
    MainPostReloadFinalize();
}
