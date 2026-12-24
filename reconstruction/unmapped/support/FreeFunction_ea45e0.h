// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_ea45e0, unknown, mode, gap, status, reserved, first, second, third, Apply_ea45e0, state, Functionea45e0: GUESS(low)
#pragma once

struct State_ea45e0 {
    unsigned char unknown[12];
    unsigned mode;
    unsigned char gap[0x38];
    unsigned status;
    unsigned char reserved[0x2364];
    unsigned char first, second;
    unsigned char third;
};

void Apply_ea45e0(State_ea45e0* state);

void Functionea45e0(State_ea45e0* state);
