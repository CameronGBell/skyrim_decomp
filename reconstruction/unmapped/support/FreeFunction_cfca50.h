// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfca50, Textcfca50, lengthFlags, references, data, Sourcecfca50, tagged, Buffercfca50, storage, size, position, capacity, active, owner, Assigncfca50: GUESS(low)
#pragma once

#include <cstdint>

struct Textcfca50 {
    std::uint64_t lengthFlags;
    unsigned references;
    char data[1];
};

struct Sourcecfca50 {
    std::uintptr_t tagged;
};

struct Buffercfca50 {
    void* storage;
    std::uint64_t size;
    std::uint64_t position;
    std::uint64_t capacity;
    bool active;
    void* owner;
};

void Assigncfca50(Buffercfca50*, const char*, std::uint64_t);

Buffercfca50* Functioncfca50(Buffercfca50* buffer, const Sourcecfca50* source, void* owner);
