// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57ce40, Source_57ce40, unknown, payload, g_callback_57ce40, g_context_57ce40, g_source_57ce40, Dispatch_57ce40: GUESS(low)
#pragma once

struct Source_57ce40
{
    unsigned char unknown[0x1A0];
    unsigned char payload;
};

extern "C" {
    extern void (*g_callback_57ce40)(void*);
    extern void* g_context_57ce40;
    extern Source_57ce40* g_source_57ce40;
    void Dispatch_57ce40(void*, void*, unsigned, unsigned);
}

void Function57ce40(void* object, bool dispatch);  // compared: 0x57ce40
