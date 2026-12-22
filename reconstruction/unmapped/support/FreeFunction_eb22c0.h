// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb22c0, PoolEB22C0, BlockEB22C0, g_poolEB22C0, g_statusEB22C0, PrepareEB22C0, AllocateEB22C0, header, reserved, tag: GUESS(low)
#pragma once

struct PoolEB22C0;
struct BlockEB22C0
{
    unsigned char header[16];
    unsigned tag;
    unsigned char reserved[4];
};

extern PoolEB22C0 g_poolEB22C0;
extern unsigned g_statusEB22C0;
void PrepareEB22C0(PoolEB22C0* pool, unsigned* status);
BlockEB22C0* AllocateEB22C0(PoolEB22C0* pool, unsigned long long size, unsigned long long alignment, bool clear);

BlockEB22C0* Functioneb22c0(unsigned tag, unsigned size);
