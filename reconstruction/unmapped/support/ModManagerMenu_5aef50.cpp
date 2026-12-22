// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5aef50 ModManagerMenu::ctor
// Adapted bodies: none.

#include "ModManagerMenu_5aef50.h"

// Constructs ModManagerMenu, loads its movie, and registers event handling or closes on failure.
ModManagerMenu::ModManagerMenu() : ModMgrIMenuBase(), ModMgrBase30(), ModMgrBase40(), flag50(0)
{
    flag3D = 1;
    flags1C = 0x799;
    context20 = 1;
    depthPriority18 = 9;
    if (g_modMgrScaleform->LoadMovie(this, &movie10, g_modMgrMovieName, 1, 1.0f))
    {
        if (movie10)
        {
            movie10->AddRef();
        }
        if (g_modMgrActiveMovie)
        {
            g_modMgrActiveMovie->ReleaseMovie();
        }
        g_modMgrActiveMovie = movie10;
        g_modMgrEventMgr->RegisterSink(this);
        InitModManager();
    }
    else
    {
        CloseModManagerMenu(g_modMgrUIMsgQueue, g_modMgrStrings->modMenuName190, 3, nullptr);
    }
}
