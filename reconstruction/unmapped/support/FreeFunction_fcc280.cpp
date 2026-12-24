// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfcc280 Functionfcc280
// Adapted bodies: none.
#include "FreeFunction_fcc280.h"

// Initialize an empty buffer with extra capacity for sixteen-byte entries.
Buffer_fcc280* Functionfcc280(Buffer_fcc280* buffer, unsigned count)
{
    buffer->data = nullptr;
    buffer->capacity = count + g_extra_fcc280;
    buffer->used = 0;
    buffer->cursor = 0;
    unsigned bytes = buffer->capacity * 16;
    if (g_status_fcc280 != 2)
        Prepare_fcc280(g_pool_fcc280, &g_status_fcc280);
    buffer->data = Allocate_fcc280(g_pool_fcc280, bytes, 16, true);
    return buffer;
}
