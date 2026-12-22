// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55ebd0 Function55ebd0
// Adapted bodies: none
#include "FreeFunction_55ebd0.h"

// Allocates a 16-byte handle slot and copies the source value into it.
void Function55ebd0(void* a_ctx, const Value16_55ebd0* a_value)
{
    Handle_55ebd0 tmp;
    Handle_55ebd0* handle = Allocate_55ebd0(a_ctx, &tmp, 16);
    std::uint8_t* dst = handle->base00 ? (*handle->base00 + handle->offset08) : nullptr;
    // NOTE: original dereferences without null check when the returned handle base is null.
    *static_cast<Value16_55ebd0*>(static_cast<void*>(dst)) = *a_value;
}
