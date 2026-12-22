// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1294300, Callback1294300, Holder1294300, Ops1294300, unknown, invoke, ops, callback, ThrowEmpty1294300: GUESS(low)
#pragma once

struct Callback1294300;
struct Ops1294300 {
    void* unknown[2];
    void (*invoke)(Callback1294300*, unsigned&, void*&, unsigned&, void*&, void*&);
};

struct Callback1294300 {
    const Ops1294300* ops;
};

struct Holder1294300 {
    unsigned char unknown[0x38];
    Callback1294300* callback;
};

extern "C" [[noreturn]] void ThrowEmpty1294300();

void Function1294300(Holder1294300* holder, unsigned id, void* data, unsigned count,
                     void* first, void* last);
