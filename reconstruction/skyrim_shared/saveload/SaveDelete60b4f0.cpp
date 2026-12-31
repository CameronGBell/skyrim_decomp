// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; through BSString_60b4f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x60b4f0 SaveDelete60b4f0::Delete
// CI hash: 0x60b4f0 ?Delete@SaveDelete60b4f0@@SAXPEBD@Z
// Adapted bodies: none
#include "SaveDelete60b4f0.h"

// Deletes a save file if it exists.
void SaveDelete60b4f0::Delete(const char* a_name)
{
    BSString path;
    path.Format(g_pathFormat1905748, a_name);
    if (g_fileFinder33016a0->Functioneb3a20(path.c_str(), nullptr, 1, -1) != 0) {
        const BSFixedString name(a_name);
        g_dataHandler219ded8->Function1c2e00(name);
        Functionec0250(path.c_str());
    }
}
