// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1010570 Function1010570
// Adapted bodies: none.
#include "FreeFunction_1010570.h"

// Map the resource for writing, transfer the supplied data and unmap it.
void Function1010570(void*, const void* source, unsigned count)
{
    if (source) {
        Mapping_1010570 mapping;
        g_context_1010570->ops->map(g_context_1010570, g_resource_1010570, 0, 4, 0, &mapping);
        Upload_1010570(mapping.data, 0x240, source, count);
        g_context_1010570->ops->unmap(g_context_1010570, g_resource_1010570, 0);
    }
}
