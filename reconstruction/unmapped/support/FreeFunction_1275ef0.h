// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Argument_1275ef0, data, Owner_1275ef0, reserved, state, Forward_1275ef0, Function1275ef0, owner, argument, first, second: GUESS(low)
#pragma once

struct Argument_1275ef0 {
    unsigned long long data[5];
    Argument_1275ef0(const Argument_1275ef0&);
    ~Argument_1275ef0();
};

struct Owner_1275ef0 {
    void* reserved[39];
    void* state;
};

void Forward_1275ef0(Owner_1275ef0*, Argument_1275ef0, void*, void*, void**);

void Function1275ef0(Owner_1275ef0* owner, Argument_1275ef0 argument, void* first, void* second);
