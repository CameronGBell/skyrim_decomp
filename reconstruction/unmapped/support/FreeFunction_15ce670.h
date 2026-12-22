// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ce670, Buffer15ce670, first, last, limit, g_entries15ce670, g_count15ce670, GrowAndInsert15ce670: GUESS(low)
#pragma once

struct Buffer15ce670
{
    void** first;
    void** last;
    void** limit;
};

extern void** g_entries15ce670;
extern unsigned g_count15ce670;
void GrowAndInsert15ce670(Buffer15ce670* buffer, void** position, void** source);

void Function15ce670(Buffer15ce670* buffer);
