// Source exposure: mixed (community headers; pinned image listing and merged declarations).
// Code origin: reconstruction from the pinned image; names informed by merged declarations; a twin of 0xc6bdb0 (unmapped/support/FreeFunction_c6bdb0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0xc71030 Functionc71030
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// CI hash: 0xc71030 ?Functionc71030@@YAHPEBUTablec71030@@AEBUKeyc71030@@PEAH@Z
// Adapted bodies: the compared body, the same as that of its twin 0xc6bdb0 (unmapped/support/FreeFunction_c6bdb0.cpp, pull request 3682)
#include "FreeFunction_c71030.h"

// Looks the key up; stores the value that belongs to it and returns 0, or returns 1 when the key is absent.
int Functionc71030(const Tablec71030* table, const Keyc71030& key, int* result)
{
    int index = table->Find_c70ec0(key);
    if (index <= table->mask) {
        *result = table->entries[index].value;
        return 0;
    }
    return 1;
}
