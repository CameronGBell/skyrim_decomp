// Source exposure: mixed (community declarations, CrashLogger PDB names, type information of the executable and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd48da0 TextFormatCacheOwner_d48da0::GetCache
// Adapted bodies: none
#include "TextFormatCache_d48da0.h"

// Returns the cache of shared formats, made when it is first asked for.
TextFormatCache_d48da0* TextFormatCacheOwner_d48da0::GetCache()
{
    if (!holder->cache) {
        TextFormatCache_d48da0* cache = new (heap) TextFormatCache_d48da0(heap);
        holder->SetCache(cache);
    }
    return holder->cache;
}
