// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108cd60, State108cd60, table, unknown, flags, reserved, count, scale, limit, data, size, InitializeBase108cd60, g_table108cd60, g_count108cd60: GUESS(low)
#pragma once

struct State108cd60
{
    const void* table;
    void* unknown[2];
    unsigned short flags;
    unsigned char reserved[14];
    unsigned count;
    float scale;
    unsigned limit;
    void* data;
    unsigned size;
};

void InitializeBase108cd60(State108cd60*);
extern const void* const g_table108cd60[];
extern unsigned g_count108cd60;

State108cd60* Function108cd60(State108cd60* state);
