// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125b310 Function125b310
// Adapted bodies: none.
#include "FreeFunction_125b310.h"

// Captures str08 or g_empty125b310, releases sub18 and str08, and returns the captured pointer.
const char* Function125b310(Obj125b310* a_obj)
{
    const char* result = a_obj->str08 ? a_obj->str08 : g_empty125b310;
    ReleaseStr10D6A0(&a_obj->sub18);
    ReleaseStr10D6A0(&a_obj->str08);
    return result;
}
