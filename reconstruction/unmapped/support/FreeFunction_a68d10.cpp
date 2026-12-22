// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa68d10 Functiona68d10
// Adapted bodies: none.
#include "FreeFunction_a68d10.h"

// Use the primary entry's flag or check for a fallback if it is absent.
bool Functiona68d10(const Keysa68d10* keys, void* context)
{
    if (const auto* entry = Lookupa68d10(context, keys->primary))
        return entry->enabled;
    return Lookupa68d10(context, keys->fallback) != nullptr;
}
