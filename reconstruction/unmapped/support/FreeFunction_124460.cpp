// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124460: GUESS(low) STANDIN
// 0x124460 Function124460
#include "FreeFunction_124460.h"

// Writes the lower_bound iterator for a_key in the global string map into a_out and returns a_out.
StringMap_124460::iterator* Function124460(void* a_unused, StringMap_124460::iterator* a_out,
    const String_124460& a_key)
{
    (void)a_unused;
    *a_out = g_stringMap_124460.lower_bound(a_key);
    return a_out;
}
