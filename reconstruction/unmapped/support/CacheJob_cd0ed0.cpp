// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction using the pinned image listing and the task and manager declarations in AudioLoadToCacheTask_cd0fc0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd0ed0 CacheJob_cd0ed0::Run
// CI hash: 0xcd0ed0 ?Run@CacheJob_cd0ed0@@QEAAXXZ
// Adapted bodies: none
#include "CacheJob_cd0ed0.h"

// Try to cache the sound while the audio manager is running, then release the task's reference.
void CacheJob_cd0ed0::Run()
{
    AutoMemContext context(kAudioMemoryContext);
    if (g_audioManager3273930->flags & BSAudioManager::kFlagRunning) {
        const auto key = (static_cast<std::uint64_t>(sound->resourceID.dir) << 32) | sound->resourceID.file;
        if (!IsCached(g_audioManager3273930, key) && static_cast<LoadableSound_cd0ed0*>(sound)->Load()) {
            AddToCache(g_audioManager3273930, sound);
        }
    }
    g_audioManager3273930->ComposeMessage(SOUND_MSG::ReleaseSound, 0, 0, sound, nullptr, g_zeroPoint331c458);
}
