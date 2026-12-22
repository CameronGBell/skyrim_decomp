// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x972f20 RaceSexMenu::dtor
// CI hash: 0x972f20 ??_GRaceSexMenu@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "RaceSexMenu_972f20.h"

// Restore player settings, detach the input handler and release the menu's temporary resources.
RaceSexMenu::~RaceSexMenu()
{
    Close();
    g_raceSexMenuPlayer->graph.SetBool(&RaceSexMenuGetKeys()->active, false);
    g_raceSexMenuPlayer->graph.SetFloat(&g_raceSexMenuWeightKey, weight);
    g_raceSexMenuPlayer->flags &= ~8u;
    g_raceSexMenuEvents->Remove(this);
    camera.Enable(false);
    RaceSexMenuRestore();
    RaceSexMenuApply(g_raceSexMenuContext, &g_raceSexMenuSettings->entry, 3, 0);
    if (g_raceSexMenuHeapState != 2) {
        g_raceSexMenuHeap.Init(g_raceSexMenuHeapState);
    }
    g_raceSexMenuHeap.Clear();
    if (g_raceSexMenuHeapState != 2) {
        g_raceSexMenuHeap.Init(g_raceSexMenuHeapState);
    }
    g_raceSexMenuHeap.Reset();
    g_raceSexMenuActive = false;
}
