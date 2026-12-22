// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Cache_611f60, unknown, ready, g_ready_611f60, g_context_611f60, Query_611f60, Check_611f60, context, value, Function611f60, cache: GUESS(low)
#pragma once

struct Cache_611f60 {
    unsigned char unknown[0x48];
    bool ready;
};

extern "C" {
    extern bool g_ready_611f60;
    extern void* g_context_611f60;
    void* Query_611f60();
    bool Check_611f60(void* context, void* value);
}

bool Function611f60(Cache_611f60* cache);
