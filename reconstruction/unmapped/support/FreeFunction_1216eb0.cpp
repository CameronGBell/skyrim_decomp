// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1216eb0 Function1216eb0
// Adapted bodies: none.
#include "FreeFunction_1216eb0.h"

// Clear the tag and refresh the target between successive callbacks.
int Function1216eb0(Tagged1216eb0* handle)
{
    const auto bits = handle->bits & ~std::uintptr_t{1};
    handle->bits = bits;
    auto* target = reinterpret_cast<Target1216eb0*>(bits);
    target->actions[17](target);
    handle->invoke1216eb0(10);
    handle->invoke1216eb0(11);
    handle->invoke1216eb0(12);
    return 1;
}
