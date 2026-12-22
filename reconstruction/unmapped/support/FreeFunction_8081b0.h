// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State8081b0, unknown, mode, reserved, flags, Context8081b0, prefix, state, gap, primary, fallback, amount8081b0, manager8081b0, apply8081b0, refresh8081b0, Function8081b0, context, candidate: GUESS(low)
#pragma once

struct State8081b0
{
    char unknown[92];
    unsigned mode;
    unsigned reserved;
    unsigned char flags;
};

struct Context8081b0
{
    char prefix[48];
    State8081b0* state;
    char gap[16];
    void* primary;
    void* fallback;
};

extern "C" {
    extern const float amount8081b0;
    extern void* manager8081b0;
    void apply8081b0(State8081b0*, float);
    void refresh8081b0(void*);
}

void Function8081b0(Context8081b0* context, void* candidate);
