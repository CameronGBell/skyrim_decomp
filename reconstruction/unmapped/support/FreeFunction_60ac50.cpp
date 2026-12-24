// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60ac50 Function60ac50
// CI hash: 0x60ac50 ?Function60ac50@@YA_NPEAXPEAURequest60ac50@@@Z
// Adapted bodies: none.
#include "FreeFunction_60ac50.h"

// Look up a usable key or fall back to the request identifier.
bool Function60ac50(void*, Request60ac50* request)
{
    if (request) {
        if (Test60ac50(Query60ac50(request->key))) {
            Query60ac50 query(request->key);
            return Lookup60ac50(g_manager60ac50, &query);
        }
        return Fallback60ac50(g_manager60ac50, request->id);
    }
    return false;
}
