// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x33eb10 Function33eb10
#include "FreeFunction_33eb10.h"

// Writes the global constant when the identifier matches the singleton field, otherwise zero, and returns true.
bool Function33eb10(void* a_unused0, std::uint32_t a_id, void* a_unused2, double* a_out)
{
    (void)a_unused0;
    (void)a_unused2;
    *a_out = 0.0;
    *a_out = (gObj33eb10->idAF8 == a_id) ? gValue33eb10 : 0.0;
    return true;
}
