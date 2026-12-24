// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5b7280, State5b7280, Source5b7280, prefix, payload, g_state5b7280, g_delay5b7280, g_source5b7280, g_receiver5b7280, IsSet5b7280, Clear5b7280, Dispatch5b7280, Finish5b7280: GUESS(low)
#pragma once

struct State5b7280;
struct Source5b7280 {
    unsigned char prefix[0x190];
    void* payload;
};

extern "C" {
    extern State5b7280 g_state5b7280;
    extern unsigned g_delay5b7280;
    extern Source5b7280* g_source5b7280;
    extern void* g_receiver5b7280;
    bool IsSet5b7280(State5b7280*, unsigned);
    void Clear5b7280(State5b7280*, unsigned);
    void Dispatch5b7280(void*, void**, unsigned, unsigned);
    void Finish5b7280(State5b7280*);
}

void Function5b7280();
