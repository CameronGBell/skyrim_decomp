// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function161be80, Listener_161be80, State_161be80, reserved, notify, unknown, unknown09, unknownB0, enabled, ready, first, last, primary, secondary: GUESS(low)
#pragma once

struct Listener_161be80
{
    void (*reserved[2])();
    void (*notify)(void*);
};

struct State_161be80
{
    unsigned char unknown[8];
    bool enabled;
    unsigned char unknown09[0x8F];
    bool ready;
    void** first;
    void** last;
    unsigned char unknownB0[0x40];
    Listener_161be80** primary;
    Listener_161be80** secondary;
};

void Function161be80(State_161be80* state);
