// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function931f70, Pool931f70, Entry931f70, Release931f70, Enqueue931f70, unknown, payload, count, flags, prefix, reserved, size, gap, pending, current, entries: GUESS(low)
#pragma once

struct Entry931f70
{
    char unknown[8];
    char payload[16];
    unsigned count;
    unsigned flags;
};

struct Pool931f70
{
    char prefix[16];
    Entry931f70* entries;
    char reserved[8];
    unsigned size;
    char gap[4];
    char pending[24];
    unsigned current;
};

extern "C" void Release931f70(void*);
extern "C" void Enqueue931f70(void*, Entry931f70*);

void Function931f70(Pool931f70* pool, unsigned index);
