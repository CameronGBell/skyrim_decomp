// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12827c0, Handle12827c0, Receiver12827c0, State12827c0, slot0, slot1, send, unknown, receiver, Fail12827c0: GUESS(low)
#pragma once

#include <memory>

using Handle12827c0 = std::shared_ptr<void>;

struct Receiver12827c0 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void send(unsigned*) = 0;
};

struct State12827c0 {
    char unknown[0x38];
    Receiver12827c0* receiver;
};

[[noreturn]] void Fail12827c0();

void Function12827c0(State12827c0* state, unsigned value, Handle12827c0 handle);
