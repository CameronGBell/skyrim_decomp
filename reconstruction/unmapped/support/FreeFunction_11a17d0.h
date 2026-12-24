// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a17d0, State_11a17d0, Callback_11a17d0, prefix, first, pending, context, unknown, second, defaultFirst_11a17d0, defaultSecond_11a17d0, notify_11a17d0, g_first_11a17d0, g_second_11a17d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using Callback_11a17d0 = void (*)(void*);

struct State_11a17d0 {
    unsigned char prefix[0x118];
    Callback_11a17d0 first;
    void* pending;
    void* context;
    unsigned char unknown[0x150];
    Callback_11a17d0 second;
};

extern "C" void defaultFirst_11a17d0(void*);
extern "C" void defaultSecond_11a17d0(void*);
extern "C" void notify_11a17d0(State_11a17d0*, const char*);
extern const char g_first_11a17d0[];
extern const char g_second_11a17d0[];

void Function11a17d0(State_11a17d0* state, void* context, Callback_11a17d0 first, Callback_11a17d0 second);
