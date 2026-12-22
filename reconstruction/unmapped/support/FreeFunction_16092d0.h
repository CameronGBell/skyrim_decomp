// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16092d0, State_16092d0, Owner_16092d0, release_16092d0, unknown, reserved, value, cached, state, owner: GUESS(low)
#pragma once

struct State_16092d0
{
    unsigned char unknown[0x98];
    unsigned value;
    unsigned char reserved[0x3c];
    void* cached;
};

struct Owner_16092d0
{
    unsigned char unknown[0x70];
    State_16092d0* state;
    unsigned char reserved[0x1c];
    unsigned value;
};

extern "C" void release_16092d0(void*);

void Function16092d0(Owner_16092d0* owner, unsigned value);
