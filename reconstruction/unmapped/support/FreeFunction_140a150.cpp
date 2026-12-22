// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x140a150 Function140a150
// Adapted bodies: none.
#include "FreeFunction_140a150.h"

// Prepare the source and copy its tag and payload into the derived object.
Copy_140a150* Function140a150(Source_140a150* source, Copy_140a150* result)
{
    source->table->Prepare_140a150(source);
    result->table = g_base_140a150;
    result->tag = source->tag;
    result->table = g_derived_140a150;
    result->payload = source->payload;
    return result;
}
