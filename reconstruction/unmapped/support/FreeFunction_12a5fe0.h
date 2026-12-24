// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a5fe0, Item12a5fe0, unknown, enabled, Action12a5fe0, operations, result, storage, self, Ops12a5fe0, slots, invoke, Manager12a5fe0, Table12a5fe0, Ready12a5fe0, Finish12a5fe0: GUESS(low)
#pragma once

struct Item12a5fe0 {
    char unknown[10];
    bool enabled;
};

struct Action12a5fe0;
struct Ops12a5fe0 {
    void* slots[4];
    void (*invoke)(Action12a5fe0*, int);
};

struct Action12a5fe0 {
    const Ops12a5fe0* operations;
    int* result;
    char storage[40];
    Action12a5fe0* self;
};

extern "C" {
    extern void* Manager12a5fe0;
    extern const Ops12a5fe0 Table12a5fe0;
    bool Ready12a5fe0(void*);
    void Finish12a5fe0(long long);
}

int Function12a5fe0(Item12a5fe0** item);
