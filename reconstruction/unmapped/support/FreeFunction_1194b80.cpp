// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1194b80 Function1194b80
// Adapted bodies: none.
#include "FreeFunction_1194b80.h"

// Retry a failed lookup with the fallback source when requested.
void* Function1194b80(Search1194b80* search, void* key, void* context, bool* retry)
{
    void* result = Find1194b80(search, key, context, Select1194b80(search), retry);
    if (result)
        return result;
    if (*retry)
        return Find1194b80(search, key, context, search->fallback, retry);
    return nullptr;
}
