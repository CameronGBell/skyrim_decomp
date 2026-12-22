// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c5d40, State_15c5d40, Context_15c5d40, Block_15c5d40, Lookup_15c5d40, Send_15c5d40, Fallback_15c5d40, g_name_15c5d40, g_active_15c5d40, g_default_15c5d40, unknown, enabled, state, words: GUESS(low)
#pragma once

struct State_15c5d40 {
    unsigned char unknown[0xE2];
    bool enabled;
};

struct Context_15c5d40 {
    unsigned char unknown[0x68];
    State_15c5d40* state;
};

struct Block_15c5d40 {
    unsigned words[4];
};

extern "C" {
    extern const char g_name_15c5d40[];
    extern void* g_active_15c5d40;
    alignas(16) extern const Block_15c5d40 g_default_15c5d40;
    void* Lookup_15c5d40(const char*, State_15c5d40*);
    void Send_15c5d40(Block_15c5d40*, void*);
    void Fallback_15c5d40(unsigned);
}

void Function15c5d40(Context_15c5d40* context);
