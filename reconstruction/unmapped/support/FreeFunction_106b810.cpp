// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x106b810 Function106b810
// Adapted bodies: none
#include "FreeFunction_106b810.h"

// Temporarily sets the thread-local value to a_value, calls Dispatch_106b810 with 0, and restores it.
void Function106b810(void* a_obj, std::uint32_t a_value)
{
    const std::uint32_t prev = gTls_106b810;
    gTls_106b810 = a_value;
    Dispatch_106b810(a_obj, 0u);
    gTls_106b810 = prev;
}
