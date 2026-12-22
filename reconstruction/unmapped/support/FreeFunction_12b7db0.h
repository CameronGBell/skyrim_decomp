// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Callback12b7db0, Operations12b7db0, Storage12b7db0, Owner12b7db0, ClearSecond12b7db0, ClearFirst12b7db0, Function12b7db0, other, release, operations, buffer, active, unknown, first, second, storage: GUESS(low)
#pragma once

struct Callback12b7db0;

struct Operations12b7db0 {
    void (*other[4])();
    void (*release)(Callback12b7db0*, bool);
};

struct Callback12b7db0 {
    const Operations12b7db0* operations;
};

struct Storage12b7db0 {
    unsigned char buffer[56];
    Callback12b7db0* active;
};

struct Owner12b7db0 {
    unsigned char unknown[24];
    unsigned char first[24];
    unsigned char second[24];
    Storage12b7db0 storage;
};

extern "C" void ClearSecond12b7db0(void*);
extern "C" void ClearFirst12b7db0(void*);

extern "C" void Function12b7db0(Owner12b7db0* owner);
