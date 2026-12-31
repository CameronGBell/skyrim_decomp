// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb1d3b0 HkArr_b1d3b0::ScalarDelete
// CI hash: 0xb1d3b0 ?ScalarDelete@HkArr_b1d3b0@@QEAAPEAXI@Z
#include "HkArr_b1d3b0.h"

// Destructs elements, releases the backing buffer, and optionally frees self via TLS heap or fallback.
void* HkArr_b1d3b0::ScalarDelete(unsigned int flags)
{
    Elem8_b1d3b0* d = data;
    for (std::int32_t i = size - 1; i >= 0; --i)
        d[i].~Elem8_b1d3b0();
    size = 0;
    if (static_cast<std::int32_t>(capacity) >= 0) {
        reinterpret_cast<Alloc_b1d3b0*>(g_alloc_b1d3b0)->Free(
            data, static_cast<std::int32_t>((capacity & 0x3FFFFFFFu) * 8));
    }
    data = nullptr;
    capacity = 0x80000000u;
    if (flags & 1u) {
        if (!(flags & 4u)) {
            TlsBlock_b1d3b0* block = static_cast<TlsBlock_b1d3b0*>(TlsGetValue(g_tlsIndex_b1d3b0));
            block->heap->Free(this, 16);
        } else {
            FallbackFree_b1d3b0(this, 16);
        }
    }
    return this;
}
