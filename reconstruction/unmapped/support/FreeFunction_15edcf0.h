// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15edcf0, Owner_15edcf0, State_15edcf0, Channels_15edcf0, Sink_15edcf0, SinkOps_15edcf0, StateOps_15edcf0, slots, finish, refresh, ops, reserved, unknown, sink, channels, context, count, state, prepare_15edcf0, clear_15edcf0, reset_15edcf0: GUESS(low)
#pragma once

#include <cstdint>

struct Sink_15edcf0;
struct State_15edcf0;

struct SinkOps_15edcf0 {
    void* slots[22];
    void (*finish)(Sink_15edcf0*);
};

struct Sink_15edcf0 {
    SinkOps_15edcf0* ops;
};

struct Channels_15edcf0 {
    unsigned char unknown[0x70];
    Sink_15edcf0* sink;
};

struct StateOps_15edcf0 {
    void* slots[17];
    void (*refresh)(State_15edcf0*);
};

struct State_15edcf0 {
    StateOps_15edcf0* ops;
    unsigned char unknown[0x50];
    Channels_15edcf0* channels;
    void* reserved;
    void* context;
    unsigned count;
};

struct Owner_15edcf0 {
    unsigned char unknown[0x48];
    State_15edcf0* state;
};

extern "C" {
    void prepare_15edcf0(State_15edcf0*);
    void clear_15edcf0(void*);
    void reset_15edcf0(Channels_15edcf0*, unsigned);
}

void Function15edcf0(Owner_15edcf0* owner);
