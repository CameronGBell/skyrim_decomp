// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond79fe0, Key_d79fe0, Entry_d79fe0, Lookup_d79fe0, unknown, words, tag, key, owner, entry: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Key_d79fe0
{
    std::uint64_t unknown[2];
    std::uint64_t words[9];
};

struct Entry_d79fe0
{
    std::uint64_t unknown[2];
    std::uint64_t tag;
    const Key_d79fe0* key;
};

struct Lookup_d79fe0
{
    const void* owner;
    const Entry_d79fe0* entry;
};

bool Functiond79fe0(const void* owner, const Entry_d79fe0* candidate, const Lookup_d79fe0* lookup);
