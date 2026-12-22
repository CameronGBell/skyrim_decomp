// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1307250, Callback1307250, Scoped1307250, arg, g_guard1307250, g_callback1307250: GUESS(low)
#pragma once

#include <cstdint>

using Callback1307250 = void (*)(void*);

extern void* g_guard1307250;            // external: 0x3356368
extern Callback1307250 g_callback1307250;  // external: 0x3356370

struct Scoped1307250
{
    void* arg;
    // noexcept: the target's exception data has a terminate state covering this call.
    ~Scoped1307250() noexcept
    {
        if (g_guard1307250 && g_callback1307250) {
            g_callback1307250(arg);
        }
    }
};

void Function1307250(void* a_unused, void* a_arg);  // compared: 0x1307250
