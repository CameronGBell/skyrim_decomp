// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcccfc0 BSAudioManager::SetCaching
// Adapted bodies: none.
#include "BSAudioManager_cccfc0.h"

// Toggle the sound cache and release every cached sound when disabling it.
void BSAudioManager::SetCaching(bool a_enabled)
{
    constexpr std::uint32_t kCaching = 8;
    if (a_enabled) {
        flags |= kCaching;
        return;
    }
    flags &= ~kCaching;
    constexpr std::uint32_t kAudioContext = 0x2C;
    AutoMemContext context(kAudioContext);
    BSSpinLockGuard guard(g_cacheLock3273960);
    auto it = SoundCacheIterator::Begin(audioCache);
    while (it.node != audioCache.sentinel) {
        BSGameSound* sound = it.Erase(audioCache);
        platformInstance->ReleaseGameSound(sound);
    }
    audioCacheSize = 0;
}
