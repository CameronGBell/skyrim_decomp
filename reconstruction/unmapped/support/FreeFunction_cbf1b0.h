// Source exposure: mixed (community headers; pinned image listing and merged declarations).
// Code origin: reconstruction from the pinned image; names informed by merged declarations; a twin of 0xc6bdb0 (unmapped/support/FreeFunction_c6bdb0.cpp)
// SPDX-License-Identifier: CC0-1.0
// Functioncbf1b0, Keycbf1b0, Entrycbf1b0, Tablecbf1b0, Find_c669b0, words, key, value, unk14, entries, size, mask, table, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Keycbf1b0
{
    std::uint64_t words[2]; // 00
};
struct Entrycbf1b0
{
    Keycbf1b0 key; // 00
    int value;     // 10
    int unk14;     // 14
};
static_assert(offsetof(Entrycbf1b0, value) == 0x10, "value");
struct Tablecbf1b0
{
    Entrycbf1b0* entries; // 00
    int size;             // 08
    int mask;             // 0C

    // The merged Ownerc669b0_c669b0.h declares this lookup with a reference to the key and a 64-bit result. The function below
    // copies the key for the call and uses 32 bits of the result, so it is declared that way here.
    int Find_c669b0(Keycbf1b0 key) const;  // callee at 0xc669b0
};
static_assert(offsetof(Tablecbf1b0, entries) == 0, "entries");
static_assert(offsetof(Tablecbf1b0, mask) == 0xC, "mask");

int Functioncbf1b0(const Tablecbf1b0* table, const Keycbf1b0& key, int* result);  // compared: 0xcbf1b0
