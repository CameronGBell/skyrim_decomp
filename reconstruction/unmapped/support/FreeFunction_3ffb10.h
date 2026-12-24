// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ffb10, Record3ffb10, Storage3ffb10, Owner3ffb10, Object3ffb10, Prefix3ffb10, prefix, unknown, packed, reserved, storage, owner, value, GetRecord3ffb10, Notify3ffb10: GUESS(low)
#pragma once

struct Record3ffb10 {
    char unknown[0x2c];
    unsigned packed;
};

struct Prefix3ffb10 {
    char prefix[0x20];
};

struct Storage3ffb10 : Prefix3ffb10, Record3ffb10 {};

struct Owner3ffb10 {
    char unknown[0x10];
    Storage3ffb10* storage;
};

struct Object3ffb10 {
    char unknown[0x220];
    Owner3ffb10* owner;
    unsigned reserved;
    unsigned value;
};

extern "C" Record3ffb10* GetRecord3ffb10(Owner3ffb10*);
extern "C" void Notify3ffb10(Owner3ffb10*);

void Function3ffb10(Object3ffb10* object, unsigned value);  // compared: 0x3ffb10
