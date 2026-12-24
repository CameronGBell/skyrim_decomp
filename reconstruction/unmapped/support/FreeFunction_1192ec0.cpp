// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1192ec0 Function1192ec0
// CI hash: 0x1192ec0 ?Function1192ec0@@YAXPEAUPool1192ec0@@PEAUBlock1192ec0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1192ec0.h"

// Unlink a block, update allocation accounting and release its storage.
void Function1192ec0(Pool1192ec0* pool, Block1192ec0* block)
{
    Prepare1192ec0(pool->state);
    block->prev->next = block->next;
    block->next->prev = block->prev;
    Record1192ec0(g_tracker1192ec0, block, block->size);
    pool->used -= block->size;
    pool->allocator->methods->release(pool->allocator, block, block->size, 4096);
}
