// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1160570 Function1160570
// CI hash: 0x1160570 ?Function1160570@@YAXPEAUBuffers_1160570@@H@Z
// Adapted bodies: none.
#include "FreeFunction_1160570.h"

// Resolve the current allocator for each buffer release.
static inline void releaseBuffer_1160570(void* buffer, int count)
{
    auto* allocator = g_lookup_1160570(g_slot_1160570)->allocator;
    allocator->release_1160570(buffer, static_cast<unsigned>(count) * 32);
}

// Release both buffers in reverse order when they contain records.
void Function1160570(Buffers_1160570* buffers, int count)
{
    if (count <= 0)
        return;

    releaseBuffer_1160570(buffers->second, count);
    releaseBuffer_1160570(buffers->first, count);
}
