// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfe490 Functiondfe490
// Adapted bodies: none.
#include "FreeFunction_dfe490.h"

// Release the shared block on its last reference and mark the handle inactive.
void Functiondfe490(Handledfe490* handle)
{
    auto* block = handle->block;
    if (block && --block->refs == 0) {
        g_allocatordfe490->methods->release(g_allocatordfe490, block->data);
        block->data = nullptr;
        g_allocatordfe490->methods->release(g_allocatordfe490, block);
    }
    handle->state = -2;
}
