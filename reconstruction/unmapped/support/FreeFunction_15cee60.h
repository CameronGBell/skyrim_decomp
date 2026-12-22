// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15cee60, Entry15cee60, Request15cee60, reserved, id, payload, g_entries15cee60, g_count15cee60, Apply15cee60: GUESS(low)
#pragma once

struct Entry15cee60 {
    unsigned char reserved[80];
    unsigned id;
};

struct Request15cee60 {
    unsigned id;
    void* payload;
};

extern "C" {
    extern Entry15cee60** g_entries15cee60;
    extern unsigned g_count15cee60;
    void Apply15cee60(Entry15cee60* entry, void* payload, bool enabled, unsigned flags);
}

void Function15cee60(void*, Request15cee60** request);
