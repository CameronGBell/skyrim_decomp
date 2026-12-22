// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function134c750, Channel134c750, Owner134c750, unknown, channel, Text134c750, data, reserved, end, capacity, storage, Begin134c750, g_format134c750, Emit134c750, Finish134c750: GUESS(low)
#pragma once

struct Channel134c750;
struct Owner134c750 {
    unsigned char unknown[0x21fb8];
    Channel134c750* channel;
};

struct Text134c750 {
    const char* data;
    unsigned long long reserved;
    const char* end;
    unsigned long long capacity;
    char storage[1];
};

extern "C" void Begin134c750(Channel134c750**);
extern "C" const char g_format134c750[];
extern "C" void Emit134c750(Channel134c750**, const char*, const char*);
extern "C" void Finish134c750(Channel134c750**);

void Function134c750(Owner134c750* owner, const Text134c750* text);
