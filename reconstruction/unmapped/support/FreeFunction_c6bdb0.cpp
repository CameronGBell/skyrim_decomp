// Source exposure: mixed (community headers; pinned image listing and merged declarations).
// Code origin: original reconstruction from the pinned image; names informed by merged declarations.
// SPDX-License-Identifier: CC0-1.0
// 0xc6bdb0 Functionc6bdb0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// CI hash: 0xc6bdb0 ?Functionc6bdb0@@YAHPEBUTablec6bdb0@@AEBUKeyc6bdb0@@PEAH@Z
// Adapted bodies: none
#include "FreeFunction_c6bdb0.h"

// Looks the key up; stores the value that belongs to it and returns 0, or returns 1 when the key is absent.
int Functionc6bdb0(const Tablec6bdb0* table, const Keyc6bdb0& key, int* result)
{
    int index = table->Find_c6baf0(key);
    if (index <= table->mask) {
        *result = table->entries[index].value;
        return 0;
    }
    return 1;
}
