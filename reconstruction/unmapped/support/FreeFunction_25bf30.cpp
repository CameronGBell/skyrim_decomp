// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x25bf30 Function25bf30
// Adapted bodies: none
#include "FreeFunction_25bf30.h"

// Deletes and clears the global BSFixedString pointer when non-null.
void Function25bf30()
{
    BSFixedString* value = g_globalString25bf30;
    if (value != nullptr) {
        delete value;
    }
    g_globalString25bf30 = nullptr;
}
