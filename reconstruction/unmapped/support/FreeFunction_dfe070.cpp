// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfe070 Functiondfe070
// Adapted bodies: none.
#include "FreeFunction_dfe070.h"

// Replace the buffer and store its element count in the leading word.
void Functiondfe070(Buffer_dfe070* buffer, unsigned count)
{
    g_allocator_dfe070->operations->release(g_allocator_dfe070, buffer->words);
    buffer->words = nullptr;
    buffer->words = g_allocator_dfe070->operations->requestWords(
        g_allocator_dfe070, (count + 1u) * sizeof(unsigned), 0);
    buffer->words[0] = count;
}
