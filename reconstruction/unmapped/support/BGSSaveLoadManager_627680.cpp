// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x627680 BGSSaveLoadManager::sub_14058A810
// CI hash: 0x627680 ?sub_14058A810@BGSSaveLoadManager@@QEAAXI@Z
// Adapted bodies: none.
#include "BGSSaveLoadManager_627680.h"

// Reset load state for the supplied reason and service pending work until the queue is ready.
void BGSSaveLoadManager::sub_14058A810(unsigned reason)
{
    if (!BGSSaveLoadManagerIsSet(g_BGSSaveLoadManagerGate)) {
        BGSSaveLoadManagerSet(g_BGSSaveLoadManagerGate, true);
        g_BGSSaveLoadManagerChanged = true;
    }
    g_BGSSaveLoadManagerBusy = true;
    BGSSaveLoadManagerStopScripts(g_BGSSaveLoadManagerScripts);
    BGSSaveLoadManagerCancelLoads(g_BGSSaveLoadManagerWorld);
    BGSSaveLoadManagerResetState(g_BGSSaveLoadManagerState);
    g_BGSSaveLoadManagerIndex = -1;
    g_BGSSaveLoadManagerCount = 0;
    BGSSaveLoadManagerClearScripts();
    BGSSaveLoadManagerClearData();
    BGSSaveLoadManagerFade(BGSSaveLoadManagerGetAudio(), 0, 1000);
    BGSSaveLoadManagerEndSession(g_BGSSaveLoadManagerSession);

    if (reason == 0xd0000010 || reason == 0xd0002000 || reason == 0x50001000 ||
        reason == 0xd0000100 || reason == 0xd0004000) {
        BGSSaveLoadManagerSpecialReset(true, 0, 0, true);
    } else {
        BGSSaveLoadManagerNormalReset(g_BGSSaveLoadManagerDefault);
    }

    if (g_BGSSaveLoadManagerMode->active) {
        g_BGSSaveLoadManagerMode->disable(true, 0, 0);
        g_BGSSaveLoadManagerMode->reset(0);
        g_BGSSaveLoadManagerTimer.setScale(1.0f, true);
    }

    while (!BGSSaveLoadManagerQueue::instance().ready()) {
        BGSSaveLoadManagerQueue::instance().update(0);
        BGSSaveLoadManagerPump(g_BGSSaveLoadManagerWorker);
    }
    BGSSaveLoadManagerComplete(BGSSaveLoadManagerGetContext());
    BGSSaveLoadManagerSetControl(g_BGSSaveLoadManagerControl, 0);
    BGSSaveLoadManagerFinish(g_BGSSaveLoadManagerFinal);
}
