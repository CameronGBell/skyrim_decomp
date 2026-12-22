// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe04db0 Functione04db0
// Adapted bodies: none.
#include "FreeFunction_e04db0.h"

// Register the value and return its registry and value together.
Entrye04db0* Functione04db0(void* value, Entrye04db0* entry)
{
    g_registrye04db0.ops->attach(&g_registrye04db0, value);
    entry->registry = &g_registrye04db0;
    entry->value = value;
    return entry;
}
