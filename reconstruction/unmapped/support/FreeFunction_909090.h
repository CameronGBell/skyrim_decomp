// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function909090, Request909090, values, offsets, scales, flags, Receiver909090, Dispatch909090, slots, submit, dispatch: GUESS(low)
#pragma once

struct Request909090 {
    unsigned values[6];
    unsigned offsets[4];
    float scales[2];
    unsigned flags;
};

struct Receiver909090;
struct Dispatch909090 {
    void* slots[25];
    void (*submit)(Receiver909090*, const Request909090*);
};

struct Receiver909090 {
    const Dispatch909090* dispatch;
};

void Function909090(Receiver909090* receiver, unsigned a, unsigned b, unsigned c,
                     unsigned d, unsigned e, unsigned f, unsigned flags);
