// Source exposure: binary-analysis (the pinned image listing; HookAllocator12655f0.h).
// Code origin: original reconstruction from the pinned image listing, using std/HookAllocator12655f0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e0620 Table_13e0620::Function13e0620
// Adapted bodies: none.
#include "FreeFunction_13e0620.h"

// Looks up the keyed entry in this table and returns its text as an inline-buffered string.
InlineText_13e0620 Table_13e0620::Function13e0620() const
{
    InlineText_13e0620 result;
    if (const TextView_13e0620* found = FindEntry_13e0d00(this, g_key_13e0620)) {
        result = InlineText_13e0620(found->data, found->length);
    }
    return result;
}
