// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec6ff0, Owner_ec6ff0, prefix, low, Entry_ec6ff0, references, high, Acquire_ec6ff0, Release_ec6ff0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Owner_ec6ff0 {
    unsigned char prefix[32];
    unsigned low;
};

struct Entry_ec6ff0 {
    long references;
    std::uint64_t high;
};

extern "C" void Acquire_ec6ff0(Owner_ec6ff0* owner, Entry_ec6ff0** entry);
extern "C" void Release_ec6ff0(Entry_ec6ff0* entry, unsigned flags);

std::uint64_t Functionec6ff0(Owner_ec6ff0* owner);
