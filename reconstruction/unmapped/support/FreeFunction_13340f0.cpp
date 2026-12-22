// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13340f0 Function13340f0
// Adapted bodies: none.
#include "FreeFunction_13340f0.h"

// Initialize both text buffers and copy the corresponding source ranges.
Pair_13340f0* Function13340f0(Pair_13340f0* dest, const Pair_13340f0* source)
{
    dest->first.length = 0;
    dest->first.buffer[0] = 0;
    Assign_13340f0(&dest->first, source->first.buffer, source->first.length);

    auto second = &dest->second;
    second->length = 0;
    second->buffer[0] = 0;
    Assign_13340f0(second, source->second.buffer, source->second.length);
    return dest;
}
