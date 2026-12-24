// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f9ea0, Record5f9ea0, Field5f9ea0, Registry5f9ea0, Manager5f9ea0, first, second, tag, storage, prefix, registry, manager5f9ea0, lookup5f9ea0, apply5f9ea0: GUESS(low)
#pragma once

struct Field5f9ea0 {
    void* storage[3];
    ~Field5f9ea0();
};

struct Record5f9ea0 {
    Record5f9ea0();
    unsigned long long tag;
    Field5f9ea0 first;
    Field5f9ea0 second;
};

struct Registry5f9ea0 {
    void* storage;
};

struct Manager5f9ea0 {
    void* prefix;
    Registry5f9ea0 registry;
};

extern "C" {
    extern Manager5f9ea0* manager5f9ea0;
}

bool lookup5f9ea0(Registry5f9ea0*, void*, Record5f9ea0*);
void apply5f9ea0(Manager5f9ea0*, unsigned, Record5f9ea0*);

void Function5f9ea0(unsigned id, void* key);
