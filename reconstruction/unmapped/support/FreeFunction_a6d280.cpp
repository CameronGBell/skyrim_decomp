// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa6d280 Functiona6d280
// CI hash: 0xa6d280 ?Functiona6d280@@YAPEBDPEAXUKeya6d280@@@Z
// Adapted bodies: none.
#include "FreeFunction_a6d280.h"

// Return the entry text or an empty string for an entry without text.
const char* Functiona6d280(void* table, Keya6d280 key)
{
    Querya6d280 query;
    Entrya6d280* entry = Lookupa6d280(table, Builda6d280(&query, &key));
    const char* result = nullptr;
    if (entry) {
        result = entry->text ? entry->text : emptya6d280;
    }
    return result;
}
