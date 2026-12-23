// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9044c0 Function9044c0
// Adapted bodies: none
#include "FreeFunction_9044c0.h"

// Destroys the container elements and frees its backing block via the global allocator under terminate coverage.
// noexcept: the target's exception data has a terminate state covering this call.
void Function9044c0(Container_9044c0* a_self) noexcept
{
    DestroyItemsNoexcept_9044c0(a_self->data, a_self->count);
    FreeDataNoexcept_9044c0(a_self->data);
}
