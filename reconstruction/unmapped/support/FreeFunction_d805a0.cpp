// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd805a0 Functiond805a0
// CI hash: 0xd805a0 ?Functiond805a0@@YAPEAXPEAUTabled805a0@@I@Z
// Adapted bodies: none.
#include "FreeFunction_d805a0.h"

// Look up an entry under the table lock, returning null for an invalid index.
void* Functiond805a0(Tabled805a0* table, unsigned index)
{
    Guardd805a0 guard(table->lock);
    return index >= table->count ? nullptr : table->entries[index];
}
