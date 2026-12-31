// Build sse-steam-1-7-104. Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through the included map header; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the map steps come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f4500 BGSAnimSoundStateManager::~BGSAnimSoundStateManager
// CI hash: 0x1f4500 ??1BGSAnimSoundStateManager@@UEAA@XZ
// Labels: v2
// Adapted bodies: none
#include "BGSAnimSoundStateManager_1f4500.h"

// Lets go of every sound that is still held and frees its handle, under the lock.
BGSAnimSoundStateManager::~BGSAnimSoundStateManager()
{
    BSSpinLockGuard guard(lock);
    DeleteSoundMap deleteSoundMap;
    soundMaps.KillTable(deleteSoundMap, false);
}
