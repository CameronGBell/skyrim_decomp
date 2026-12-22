// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cfde0, State1cfde0, unknown, first, second, Prepare1cfde0, Check1cfde0, Finish1cfde0: GUESS(low)
#pragma once

struct State1cfde0 {
    char unknown[0x308];
    unsigned first;
    unsigned second;
};

extern "C" bool Prepare1cfde0(State1cfde0*, void*, void*, void*, bool);
extern "C" int Check1cfde0(State1cfde0*, void*);
extern "C" void Finish1cfde0(State1cfde0*, bool);

extern "C" void Function1cfde0(State1cfde0* state, void* a, void* b, void* c, void* context);
