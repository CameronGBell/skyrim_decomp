// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x576590 Function576590
// Adapted bodies: none
#include "FreeFunction_576590.h"

// Returns the result of Function116f610(a_obj) when non-null, otherwise g_fallback576590.
const char* Function576590(void* a_obj)
{
    if (Function116f610(a_obj) != nullptr) {
        return Function116f610(a_obj);
    }
    return g_fallback576590;
}
