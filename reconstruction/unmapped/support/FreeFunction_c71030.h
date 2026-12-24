// Source exposure: mixed (community headers; pinned image listing and merged declarations).
// Code origin: reconstruction from the pinned image; names informed by merged declarations; a twin of 0xc6bdb0 (unmapped/support/FreeFunction_c6bdb0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Functionc71030, Keyc71030, Entryc71030, Tablec71030, Find_c70ec0, words, key, value, unk14, entries, size, mask, table, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Keyc71030
{
    std::uint64_t words[2]; // 00
};
struct Entryc71030
{
    Keyc71030 key; // 00
    int value;     // 10
    int unk14;     // 14
};
static_assert(offsetof(Entryc71030, value) == 0x10, "value");
struct Tablec71030
{
    Entryc71030* entries; // 00
    int size;             // 08
    int mask;             // 0C

    // Returns the index of the key's entry, or an index above mask when the key is absent. The merged Ownerc70ec0_c70ec0.h
    // declares this lookup with a reference to the key and a 64-bit result; here the key is a copy, and the index is an int
    // like the mask that it is checked against.
    int Find_c70ec0(Keyc71030 key) const;  // callee at 0xc70ec0
};
static_assert(offsetof(Tablec71030, entries) == 0, "entries");
static_assert(offsetof(Tablec71030, mask) == 0xC, "mask");

int Functionc71030(const Tablec71030* table, const Keyc71030& key, int* result);  // compared: 0xc71030
