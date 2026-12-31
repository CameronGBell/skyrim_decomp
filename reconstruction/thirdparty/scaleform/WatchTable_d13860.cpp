// Source exposure: mixed (the pinned image listing; community headers; merged units of this folder; CrashLogger PDB names through the included headers).
// Code origin: adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd13860 WatchTable_d13860::Remove
// Adapted bodies: WatchTable_d13860::RemoveAlt follows RemoveAlt of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT), through the merged GASObject_d12240.h
#include "WatchTable_d13860.h"

// Removes the entry of the name, if there is one.
void WatchTable_d13860::Remove(const GASString& a_name, bool a_caseSensitive)
{
    if (a_caseSensitive) {
        RemoveCaseSensitive(a_name);
    } else {
        RemoveCaseInsensitive(a_name);
    }
}
