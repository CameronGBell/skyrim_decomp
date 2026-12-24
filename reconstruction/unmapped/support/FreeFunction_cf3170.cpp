// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf3170 Functioncf3170
// Adapted bodies: none.
#include "FreeFunction_cf3170.h"

// Release the object's shared link and optionally free the object's storage.
Objectcf3170* Functioncf3170(Objectcf3170* object, unsigned flags)
{
    object->table = g_derivedcf3170;
    if (object->link) {
        object->link->owner = nullptr;
        Linkcf3170* link = object->link;
        if (--link->references == 0)
            g_poolcf3170->table->freeLinkcf3170(g_poolcf3170, link);
    }
    object->table = g_basecf3170;
    if (flags & 1)
        ::operator delete(object, sizeof(Objectcf3170));
    return object;
}
