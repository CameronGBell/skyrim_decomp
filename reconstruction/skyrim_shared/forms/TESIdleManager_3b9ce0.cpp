// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b9ce0 TESIdleManager::AddEntry
// CI hash: 0x3b9ce0 ?AddEntry@TESIdleManager@@QEAAPEAVIdleFileEntry@@AEBVBSFixedString@@@Z
// Adapted bodies: none
#include "TESIdleManager_3b9ce0.h"

// Gives the entry with the name, and makes it first when there is none.
IdleFileEntry* TESIdleManager::AddEntry(const BSFixedString& a_name)
{
    IdleFileEntry* entry = FindEntry(a_name);
    if (!entry) {
        entry = new IdleFileEntry(a_name);
        map.SetAt(a_name, entry);
    }
    return entry;
}
