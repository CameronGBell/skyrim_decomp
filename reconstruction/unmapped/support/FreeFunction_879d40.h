// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function879d40, Stack879d40, Slot879d40, Base879d40, Field879d40, Frame879d40, unknown, storage, current, offset, base, field, object, reserve879d40, process879d40, reserved, Entry879d40, entry: GUESS(low)
#pragma once

struct Slot879d40;

struct Stack879d40 {
    unsigned char* storage;
    char unknown[280];
    unsigned current;

    Slot879d40 reserve879d40(unsigned);
};

struct Slot879d40 {
    void* unknown;
    unsigned offset;
    unsigned reserved;
};

struct Base879d40 {
    char storage[16];
    Base879d40();
    ~Base879d40();
};

struct Field879d40 {
    char storage[8];
    Field879d40();
    ~Field879d40();
};

struct Entry879d40 {
    Base879d40 base;
    Field879d40 field;
};

struct Frame879d40 {
    Entry879d40 entry;
    void* object = nullptr;
};

unsigned process879d40(void*, void*);

unsigned Function879d40(void*, Stack879d40* stack, void* argument);
