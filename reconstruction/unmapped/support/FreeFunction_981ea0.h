// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function981ea0, Resource981ea0, Owner981ea0, references, state, first, second, release981ea0: GUESS(low)
#pragma once

struct Resource981ea0 {
    virtual ~Resource981ea0();
    unsigned char state[24];
    long references;
};

struct Owner981ea0 {
    unsigned char state[16];
    Resource981ea0* first;
    Resource981ea0* second;
};

void Function981ea0(Owner981ea0* owner);
