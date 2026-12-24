// Source exposure: mixed (community headers; pinned image listing and merged declarations).
// Code origin: original reconstruction from the pinned image; names informed by merged declarations.
// SPDX-License-Identifier: CC0-1.0
// Functionc6bdb0, Keyc6bdb0, Entryc6bdb0, Tablec6bdb0, Find_c6baf0, words, key, value, unk14, entries, size, mask, table, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Keyc6bdb0
{
    std::uint64_t words[2]; // 00
};
struct Entryc6bdb0
{
    Keyc6bdb0 key; // 00
    int value;     // 10
    int unk14;     // 14
};
static_assert(offsetof(Entryc6bdb0, value) == 0x10, "value");
struct Tablec6bdb0
{
    Entryc6bdb0* entries; // 00
    int size;             // 08
    int mask;             // 0C

    // The merged Ownerc6baf0_c6baf0.h declares this lookup with a reference to the key and a 64-bit result. The function below
    // copies the key for the call and uses 32 bits of the result, so it is declared that way here.
    int Find_c6baf0(Keyc6bdb0 key) const;  // callee at 0xc6baf0
};
static_assert(offsetof(Tablec6bdb0, entries) == 0, "entries");
static_assert(offsetof(Tablec6bdb0, mask) == 0xC, "mask");

int Functionc6bdb0(const Tablec6bdb0* table, const Keyc6bdb0& key, int* result);  // compared: 0xc6bdb0
