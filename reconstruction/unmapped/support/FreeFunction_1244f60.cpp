// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1244f60 Function1244f60
// CI hash: 0x1244f60 ?Function1244f60@@YAXPEAUSmallIdArray1244f60@@I@Z
// Adapted bodies: none
#include "FreeFunction_1244f60.h"

// Appends the id unless the small array already holds it.
void Function1244f60(SmallIdArray1244f60* a_array, std::uint32_t a_id)
{
    if (a_array->Find(a_id) == SmallIdArray1244f60::kNotFound) {
        a_array->Append(a_id);
    }
}
