// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10647b0, Selector_10647b0, Methods_10647b0, capture, selected, slots, Snapshot_10647b0, Current_10647b0, Apply_10647b0, methods: GUESS(low)
#pragma once

struct Selector_10647b0;
struct Snapshot_10647b0
{
    unsigned char unknown[16];
};

struct Methods_10647b0
{
    void* unknown[2];
    void (*capture)(Selector_10647b0*, Snapshot_10647b0*, unsigned);
};

struct Selector_10647b0
{
    const Methods_10647b0* methods;
    unsigned char unknown[0x270];
    int selected;
    void* slots[2];
};

extern "C" void* Current_10647b0(Selector_10647b0*);
extern "C" void Apply_10647b0(Selector_10647b0*, void*, const Snapshot_10647b0*);

void Function10647b0(Selector_10647b0* selector, int index);
