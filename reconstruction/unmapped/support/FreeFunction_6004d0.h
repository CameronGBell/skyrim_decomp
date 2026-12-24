// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6004d0, Manager6004d0, prefix, enabled, Callback6004d0, table, storage, self, ManagerPtr6004d0, Key6004d0, Table6004d0, Check6004d0, Register6004d0, Dispatch6004d0: GUESS(low)
#pragma once

#include <cstdint>

struct Manager6004d0 {
    std::uint8_t prefix[10];
    bool enabled;
};

struct Callback6004d0 {
    const void* table;
    std::uint8_t storage[48];
    Callback6004d0* self;
};

extern "C" {
    extern Manager6004d0* ManagerPtr6004d0;
    extern const char* Key6004d0;
    extern const void* Table6004d0[];
    unsigned Check6004d0(const char**);
    void Register6004d0(Manager6004d0*, const char**);
    void Dispatch6004d0(Manager6004d0*, const char*, Callback6004d0*);
}

void Function6004d0();
