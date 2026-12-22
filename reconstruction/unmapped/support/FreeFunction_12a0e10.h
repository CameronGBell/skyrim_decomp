// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a0e10, Buffer12a0e10, prefix, data, end, limit, unknown, active, g_context12a0e10, g_release12a0e10: GUESS(low)
#pragma once

extern "C" {
    extern void* g_context12a0e10;
    extern void (*g_release12a0e10)(void*);
}

struct Buffer12a0e10
{
    unsigned char prefix[0x18];
    void* data;
    void* end;
    void* limit;
    unsigned char unknown[0x28];
    bool active;

    inline ~Buffer12a0e10()
    {
        if (active)
            active = false;
        if (data) {
            if (g_context12a0e10 && g_release12a0e10)
                g_release12a0e10(data);
            data = nullptr;
            end = nullptr;
            limit = nullptr;
        }
    }
};

void Function12a0e10(Buffer12a0e10* buffer);
