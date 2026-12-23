// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10fa70 Function10fa70
// Adapted bodies: none.
#include "FreeFunction_10fa70.h"

// Allocate 32-byte aligned storage and save the original allocation before it.
void* Function10fa70(std::size_t size)
{
    std::size_t total = size + 39;
    if (total <= size)
        total = SIZE_MAX;
    if (status10fa70 != 2)
        initialize10fa70(&heap10fa70, &status10fa70);
    void* allocation = allocate10fa70(&heap10fa70, total, 0, false);
    if (allocation) {
        auto address = (reinterpret_cast<std::uintptr_t>(allocation) + 39) & ~std::uintptr_t(31);
        auto aligned = reinterpret_cast<void**>(address);
        aligned[-1] = allocation;
        return aligned;
    }
    fail10fa70();
}
