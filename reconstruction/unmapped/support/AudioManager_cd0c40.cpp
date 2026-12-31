// Source exposure: mixed (pinned image, CrashLogger names and RTTI, project cache declarations, Fallout 3 sibling code and FO4 PDB names via AutoMemContext.h).
// Code origin: original reconstruction with the sound key after CacheJob_cd0ed0.cpp at 6b6d607a (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd0c40 AudioManager_cd0c40::RequestCache
// CI hash: 0xcd0c40 ?RequestCache@AudioManager_cd0c40@@QEAA_NPEAUSound_cd0c40@@@Z

#include "AudioManager_cd0c40.h"

// Queue an eligible sound for loading if it is missing from the cache.
bool AudioManager_cd0c40::RequestCache(Sound_cd0c40* sound)
{
    constexpr unsigned kAudioContext = 44;
    constexpr unsigned kSkipCache = 0x80;
    constexpr unsigned kCache = 0x40;
    constexpr unsigned kQueued = 0x1000;
    AutoMemContext context(kAudioContext);
    bool queued = false;
    if (g_queue_cd0c40 && sound) {
        const unsigned size = sound->unk7C;
        if (size <= maxSizeForCachedSound &&
            !(sound->soundType & kSkipCache) && sound->priority <= kPriorityLimit_cd0c40) {
            const auto key = (static_cast<std::uint64_t>(sound->dir) << 32) | sound->file;
            if (!IsCached(key)) {
                sound->soundType |= kCache;
                auto* task = new CacheTask_cd0c40(sound);
                sound->flags |= kQueued;
                g_queue_cd0c40->QueueTask(task);
                queued = true;
            }
        }
    }
    return queued;
}
