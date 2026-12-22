// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15acf5c Function15acf5c
// Adapted bodies: none.
#include "FreeFunction_15acf5c.h"

// Forward the arguments with the low option bit set and no length limit.
int Function15acf5c(void* output, void* format, void* arguments)
{
    return Dispatch15acf5c(*Options15acf5c() | 1, output, ~std::uint64_t{0}, format, nullptr, arguments);
}
