// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe1aae0 Functione1aae0
// Adapted bodies: none.
#include "FreeFunction_e1aae0.h"

// Return the scaled entry value or use the fallback for missing and zero values.
float Functione1aae0(const Collectione1aae0* collection, unsigned index)
{
    if (index == ~0u)
        return g_defaulte1aae0;
    if (index < collection->count)
    {
        float value = collection->entries[index].value / g_divisore1aae0;
        if (value != 0.0f)
            return value;
    }
    return collection->table->fallback(collection, index);
}
