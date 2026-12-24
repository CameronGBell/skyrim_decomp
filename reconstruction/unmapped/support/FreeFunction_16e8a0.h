// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16e8a0, Owner16e8a0, Entry16e8a0, Guard16e8a0, Acquire16e8a0, Release16e8a0, Find16e8a0, Remove16e8a0, prefix, lock, count, held: GUESS(low)
#pragma once

#include <cstdint>

struct Entry16e8a0 {
    std::uint8_t prefix[24];
    unsigned count;
};

struct Owner16e8a0 {
    std::uint8_t prefix[24];
    std::uint64_t lock;
};

void Acquire16e8a0(std::uint64_t* lock);
void Release16e8a0(std::uint64_t* lock);
Entry16e8a0* Find16e8a0(Owner16e8a0* owner, unsigned key);
void Remove16e8a0(Owner16e8a0* owner, unsigned key);

struct Guard16e8a0 {
    std::uint64_t* held;

    explicit Guard16e8a0(std::uint64_t* lock) : held(lock) { Acquire16e8a0(held); }
    ~Guard16e8a0()
    {
        if (held)
            Release16e8a0(held);
    }
};

void Function16e8a0(Owner16e8a0* owner);  // compared: 0x16e8a0
