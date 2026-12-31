// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdf2090 TextureCacheLimitdf2090::MakeRoom
// CI hash: 0xdf2090 ?MakeRoom@TextureCacheLimitdf2090@@QEAA_NPEAVGMemoryHeap@@_K@Z
// Adapted bodies: none
#include "TextureCacheLimitdf2090.h"

// Removes cached textures while that frees memory and there is not enough room, and raises the limit of the heap when there still is not.
bool TextureCacheLimitdf2090::MakeRoom(GMemoryHeap* a_heap, std::size_t a_size)
{
    const std::size_t allowed = a_heap->GetFootprint();
    std::size_t       before;
    std::size_t       after;
    do {
        before = a_heap->GetFootprint();
        cache->RemoveOldest();
        after = a_heap->GetFootprint();
    } while (after < before && after + a_size > allowed);
    if (after + a_size > allowed) {
        a_heap->SetLimit(a_heap->limit + a_size);
    }
    return true;
}
