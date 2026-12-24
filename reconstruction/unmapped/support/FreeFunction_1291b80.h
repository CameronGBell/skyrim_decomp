// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1291b80, State1291b80, unknown1291b80, count1291b80, reserved1291b80, enabled1291b80, lock1291b80, Guard1291b80, held1291b80, enter1291b80, leave1291b80, handle1291b80: GUESS(low)
#pragma once

#include <cstdint>

struct State1291b80 {
    std::uint64_t unknown1291b80[6];
    std::uint16_t count1291b80;
    unsigned char reserved1291b80[6];
    bool enabled1291b80;
    std::uint64_t lock1291b80[5];
};

extern "C" {
    __declspec(dllimport) void enter1291b80(void*);
    __declspec(dllimport) void leave1291b80(void*);
}
void handle1291b80(State1291b80*, State1291b80*);

struct Guard1291b80 {
    void* held1291b80;
    explicit Guard1291b80(State1291b80* state)
        : held1291b80(&state->lock1291b80)
    {
        enter1291b80(held1291b80);
    }
    ~Guard1291b80()
    {
        if (held1291b80)
            leave1291b80(held1291b80);
    }
};

void Function1291b80(State1291b80* state, bool suppress);
