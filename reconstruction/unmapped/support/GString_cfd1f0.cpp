// 0xcfd1f0 GString::copy
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "GString_cfd1f0.h"

// Assigns a GString by sharing its buffer on the same heap or cloning across heaps.
void GString::copy(const GString& a_src) {
    GStringHeap* dstHeap = ResolveHeap();
    GStringData* srcData = a_src.GetData();
    GStringData* oldData = GetData();
    GStringHeap* srcHeap = a_src.ResolveHeap();

    if (dstHeap == srcHeap) {
        SetData(srcData);
        // Atomically increment reference count on the shared string buffer.
        _InterlockedExchangeAdd(&srcData->refCount08, 1);
    } else {
        std::uint64_t rawSize = srcData->sizeAndFlags00;
        std::uint64_t length = rawSize & 0x7FFFFFFFFFFFFFFFULL;
        std::uint64_t flags = rawSize & 0x8000000000000000ULL;
        GStringData* cloned = CreateData(dstHeap, length, flags, srcData->chars0C, length);
        SetData(cloned);
    }

    // Atomically decrement old buffer reference count and free when reaching zero.
    if (_InterlockedExchangeAdd(&oldData->refCount08, -1) == 1) {
        g_gstringGlobalHeap->FreeData(oldData);
    }
}
