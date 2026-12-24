// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa68370 Functiona68370
// CI hash: 0xa68370 ?Functiona68370@@YAXPEAUOwnera68370@@PEAUIndexa68370@@@Z
// Adapted bodies: none.
#include "FreeFunction_a68370.h"

// Try both keys in order and update the first hit with the primary key.
void Functiona68370(Ownera68370* owner, Indexa68370* index)
{
    auto* entry = finda68370(index, &owner->primary);
    if (!entry)
        entry = finda68370(index, &owner->fallback);
    if (entry) {
        reseta68370(entry, 0);
        applya68370(entry, &owner->primary, true);
    }
    finisha68370(owner);
}
