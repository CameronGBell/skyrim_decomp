// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function926bd0, Entry926bd0, List926bd0, Options926bd0, State926bd0, g_owner926bd0, Select926bd0, Clear926bd0, value, unknown, entries, reserved, count, gap, pending, tail, index, enabled, list, options, depth: GUESS(low)
#pragma once

struct Entry926bd0 {
    void* value;
    void* unknown;
};

struct List926bd0 {
    unsigned char unknown[0x100];
    Entry926bd0* entries;
    void* reserved;
    unsigned count;
    unsigned char gap[0x5c];
    void* pending;
    unsigned char tail[0x10];
    unsigned index;
};

struct Options926bd0 {
    unsigned char unknown[0x10];
    bool enabled;
};

struct State926bd0 {
    unsigned char unknown[0x18];
    List926bd0* list;
    void* reserved;
    Options926bd0* options;
    unsigned depth;
};

extern "C" void* g_owner926bd0;
extern "C" void Select926bd0(void* owner, void* value);
extern "C" void Clear926bd0(void* owner);

void Function926bd0(const State926bd0* state);
