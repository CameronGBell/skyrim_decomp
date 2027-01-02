// Source exposure: mixed (the sources named in the header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited in the header, corrected to the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a9160 TES::CleanupTemporaryParticleCache
#include "TES_1a9160.h"

// Frees every cached particle model with its copies and empties the list.
void TES::CleanupTemporaryParticleCache()
{
    constexpr std::uint32_t kParticleContext = 0x5F;

    AutoMemContext context(kParticleContext);
    ParticleObjectCache* cache = pParticleCacheHead;
    while (cache) {
        ParticleObjectCache* next = cache->pNext;
        delete cache;
        cache = next;
    }
    pParticleCacheHead = nullptr;
}
