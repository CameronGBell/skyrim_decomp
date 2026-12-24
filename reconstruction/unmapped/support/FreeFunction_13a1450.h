// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13a1450, g_context13a1450, g_release13a1450, Buffer13a1450, data, end, limit, State13a1450, buffer, Base13a1450, storage: GUESS(low)
#pragma once

extern "C" void* g_context13a1450;
extern "C" void (*g_release13a1450)(void*);

struct Buffer13a1450 {
    void* data;
    void* end;
    void* limit;

    ~Buffer13a1450()
    {
        if (data) {
            if (g_context13a1450 && g_release13a1450)
                g_release13a1450(data);
            data = nullptr;
            end = nullptr;
            limit = nullptr;
        }
    }
};

struct Base13a1450 {
    char storage[0x5618];
    ~Base13a1450();
};

struct State13a1450 : Base13a1450 {
    Buffer13a1450 buffer;
};

void Function13a1450(State13a1450* state);
