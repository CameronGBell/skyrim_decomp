// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function611e90, State611e90, unknown, active, total611e90, pending611e90, delta611e90, limit611e90, interval611e90: GUESS(low)
#pragma once

struct State611e90 {
    unsigned char unknown[0x40];
    void* active;
};

extern "C" {
    extern float total611e90, pending611e90, delta611e90;
    extern const float limit611e90, interval611e90;
}

int Function611e90(const State611e90* state);
