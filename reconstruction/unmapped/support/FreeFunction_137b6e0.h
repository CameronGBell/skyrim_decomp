// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function137b6e0, Progress137b6e0, unknown, total, remaining: GUESS(low)
#pragma once

struct Progress137b6e0
{
    unsigned char unknown[0x70];
    unsigned long long total;
    unsigned long long remaining;
};

float Function137b6e0(const Progress137b6e0* progress);
