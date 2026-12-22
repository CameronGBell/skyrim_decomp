// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd24c60 Functiond24c60
// Adapted bodies: none.
#include "FreeFunction_d24c60.h"

// Look up the key by filter kind and optionally copy the result.
bool Functiond24c60(Ownerd24c60* owner, const Filterd24c60* filter, void* key, void* output)
{
    void* entry = Findd24c60(&owner->table, key, filter->kind > 6);
    if (!entry)
        return false;
    if (output)
        Assignd24c60(output, entry);
    return true;
}
