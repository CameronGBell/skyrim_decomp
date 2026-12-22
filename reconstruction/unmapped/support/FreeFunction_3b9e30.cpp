// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b9e30 Function3b9e30
// Adapted bodies: none
#include "FreeFunction_3b9e30.h"

// Looks up a non-empty key string in a_obj->table08 and returns the matched pointer or null.
void* Function3b9e30(Obj3b9e30* a_obj, const char* const* a_key)
{
    void* result = nullptr;
    if (*a_key != nullptr && **a_key != '\0') {
        Lookup3b9e30(&a_obj->table08, a_key, &result);
        return result;
    }
    return nullptr;
}
