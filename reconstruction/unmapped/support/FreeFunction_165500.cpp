// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x165500 Function165500
// CI hash: 0x165500 ?Function165500@@YAPEAUVector165500@@PEAXPEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_165500.h"

// Read the vector from entry 19 or use the default vertical component.
Vector165500* Function165500(void* source, Vector165500* result)
{
    result->z = result->y = result->x = 0;
    const auto* entry = Find165500(source, 19);
    float x, y, z;
    if (entry) {
        z = entry->value.z;
        y = entry->value.y;
        x = entry->value.x;
    } else {
        z = g_defaultZ165500;
        y = 0;
        x = 0;
    }
    result->x = x;
    result->y = y;
    result->z = z;
    return result;
}
