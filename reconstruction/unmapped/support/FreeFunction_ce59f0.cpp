// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce59f0 Functionce59f0
// Adapted bodies: none.
#include "FreeFunction_ce59f0.h"

// Report arena usage with the upper span rounded up to 64 KiB.
void Functionce59f0(const Arena_ce59f0* arena, Stats_ce59f0* stats)
{
    stats->label = g_label_ce59f0;
    const unsigned upper = (arena->end - arena->limit + 0xffffu) & ~0xffffu;
    stats->committed = upper + arena->cursor - arena->start;
    stats->count = arena->count;
    stats->used = arena->blocks * 16 + arena->bytes;
    stats->capacity = arena->end - arena->start;
    stats->overhead = 0x2a0;
}
