// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ceeb0, Entry15ceeb0, Request15ceeb0, unknown, id, data, g_entries15ceeb0, g_count15ceeb0, Apply15ceeb0: GUESS(low)
#pragma once

struct Entry15ceeb0
{
    unsigned char unknown[0x50];
    unsigned id;
};

struct Request15ceeb0
{
    unsigned id;
    void* data;
};

extern Entry15ceeb0** g_entries15ceeb0;
extern unsigned g_count15ceeb0;
void Apply15ceeb0(Entry15ceeb0* entry, void* data, bool enabled, unsigned flags);

void Function15ceeb0(void*, Request15ceeb0* const& request);
