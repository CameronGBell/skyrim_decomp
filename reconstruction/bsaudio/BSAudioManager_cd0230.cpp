// Source exposure: mixed (the pinned image listing; Fallout 4 sibling sources; CrashLogger PDB names; community declarations through the included headers).
// Code origin: drafted from the pinned image listing; the hash map and the counted pointer come from the merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd0230 BSAudioManager::ClearMaps
// Adapted bodies: none
#include "BSAudioManager_cd0230.h"

// Destroys all sounds and what is kept about them; the maps keep their storage.
void BSAudioManager::ClearMaps()
{
    SoundDestroyer destroySound;
    activeSounds.KillTable(destroySound, false);

    HashMapDeleter<std::uint32_t, BSSoundInfo*> deleteInfo;
    stateMap.KillTable(deleteInfo, false);

    movingSounds.KillTable(movingSounds.NoOpFunctor, false);
    objectOutputOverrides.KillTable(objectOutputOverrides.NoOpFunctor, false);
}
