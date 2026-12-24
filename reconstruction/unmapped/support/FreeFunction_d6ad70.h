// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sharedd6ad70, Linkd6ad70, Recordd6ad70, Attachd6ad70, Functiond6ad70, unknown, refs, shared, payload, flags, key, kind, link, first, second: GUESS(low)
#pragma once

#include <cstdint>

struct Sharedd6ad70 {
    char unknown[16];
    unsigned refs;
};

struct Linkd6ad70 {
    Sharedd6ad70* shared;
    void* payload;
    unsigned char flags;
};

struct Recordd6ad70 {
    std::uint64_t key;
    unsigned kind;
    Linkd6ad70 link;
    std::uint64_t first;
    std::uint64_t second;
};

extern "C" void Attachd6ad70(Linkd6ad70*, void*, bool);

Recordd6ad70* Functiond6ad70(Recordd6ad70* out, const Recordd6ad70* source);
