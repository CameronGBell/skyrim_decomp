// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf5550 EntryPush_bf5550::Add
// CI hash: 0xbf5550 ?Add@EntryPush_bf5550@@QEAAHPEAX0M@Z
#include "EntryPush_bf5550.h"

// Computes an entry, updates bounds, appends it, and returns its new index.
std::int32_t EntryPush_bf5550::Add(void* arg, void* ptr, float weight)
{
    Entry32_bf5550 entry;
    entry.ptr = ptr;
    entry.weight = weight;
    ComputeKey(arg, &entry);
    bounds.Update(&entry);
    if (size == static_cast<std::int32_t>(capacity & 0x3FFFFFFFu))
        GrowArr_bf5550(g_alloc_bf5550, this, 32);
    Entry32_bf5550* dst = data + size;
    if (dst) {
        float* d = reinterpret_cast<float*>(dst);
        const float* s = reinterpret_cast<const float*>(&entry);
        __m128 v0 = _mm_load_ps(s);     // copy aligned low 128-bit lane
        __m128 v1 = _mm_load_ps(s + 4); // copy aligned high 128-bit lane
        _mm_store_ps(d, v0);            // write aligned low 128-bit lane
        _mm_store_ps(d + 4, v1);        // write aligned high 128-bit lane
    }
    ++size;
    return size - 1;
}
