// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3e500 Functione3e500
// CI hash: 0xe3e500 ?Functione3e500@@YAXPEAUEntry_e3e500@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_e3e500.h"

// Release resources in reverse order, freeing each on its last reference.
void Functione3e500(Entry_e3e500* entries, std::size_t count)
{
    Entry_e3e500* end = entries + count;
    while (count) {
        Resource_e3e500* resource = end[-1].resource;
        if (resource && --resource->refs == 0) {
            Destroy_e3e500(resource);
            g_heap_e3e500->ops->release(g_heap_e3e500, resource);
        }
        --end;
        --count;
    }
}
