// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa691e0 Functiona691e0
// Adapted bodies: none.
#include "FreeFunction_a691e0.h"

// Return the primary record flag or test membership in the fallback index.
unsigned char Functiona691e0(Tablesa691e0* tables, Handlea691e0 key)
{
    auto* record = Finda691e0(key, &tables->primary);
    if (record)
        return record->flag;
    return Finda691e0(key, &tables->fallback) != nullptr;
}
