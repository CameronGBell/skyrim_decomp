// Source exposure: mixed (community headers; pinned image listing and merged declarations).
// Code origin: reconstruction from the pinned image; names informed by merged declarations; a twin of 0xc6bdb0 (unmapped/support/FreeFunction_c6bdb0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0xcbf1b0 Functioncbf1b0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// CI hash: 0xcbf1b0 ?Functioncbf1b0@@YAHPEBUTablecbf1b0@@AEBUKeycbf1b0@@PEAH@Z
// Adapted bodies: the compared body, the same as that of its twin 0xc6bdb0 (unmapped/support/FreeFunction_c6bdb0.cpp)
#include "FreeFunction_cbf1b0.h"

// Looks the key up; stores the value that belongs to it and returns 0, or returns 1 when the key is absent.
int Functioncbf1b0(const Tablecbf1b0* table, const Keycbf1b0& key, int* result)
{
    int index = table->Find_c669b0(key);
    if (index <= table->mask) {
        *result = table->entries[index].value;
        return 0;
    }
    return 1;
}
