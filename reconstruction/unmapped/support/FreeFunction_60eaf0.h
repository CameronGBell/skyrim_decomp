// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60eaf0, State_60eaf0, handle, requested, pending, state_60eaf0, entries_60eaf0, prepare_60eaf0, update_60eaf0, signal_60eaf0, unknown, reserved: GUESS(low)
#pragma once

struct State_60eaf0 {
    unsigned char unknown[88];
    void* handle;
    unsigned char reserved[8];
    unsigned requested;
    unsigned pending;
};

extern State_60eaf0* state_60eaf0;
extern void* entries_60eaf0[13];
extern void prepare_60eaf0();
extern void update_60eaf0(void*);
extern int (*signal_60eaf0)(void*);

void Function60eaf0();
