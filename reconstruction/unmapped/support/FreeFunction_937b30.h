// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function937b30, Source937b30, Destination937b30, unknown, id, name, gap, first, second, timestamp, SetName937b30, g_empty937b30, g_time937b30, g_delay937b30: GUESS(low)
#pragma once

struct Source937b30
{
    unsigned char unknown[0x10];
    unsigned id;
    const char* name;
    unsigned char gap[0x10];
    void* first;
    void* second;
};

struct Destination937b30
{
    unsigned char unknown[0x40];
    unsigned id;
    void* first;
    void* second;
    unsigned timestamp;
};

extern "C" {
    void SetName937b30(Destination937b30*, const char*, unsigned);
    extern const char g_empty937b30[];
    extern unsigned g_time937b30;
    extern unsigned g_delay937b30;
}

void Function937b30(void*, const Source937b30* source, Destination937b30* destination);
