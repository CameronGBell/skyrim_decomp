// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81a800, Entry_81a800, key, unknown, flags, Table_81a800, entries, count, GetKey_81a800, FindEntry_81a800, reserved: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_81a800
{
    std::uint32_t key;
    std::uint8_t unknown[0xa2];
    std::uint8_t flags;
};

struct Table_81a800
{
    std::uint64_t unknown;
    Entry_81a800* entries;
    std::uint64_t reserved;
    std::uint32_t count;
};

extern "C" const std::uint32_t* GetKey_81a800(void* source, std::uint32_t* output);

bool Function81a800(const Table_81a800* table, void* source);
