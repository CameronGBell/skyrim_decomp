// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione34900, PairSourcee34900, ArgPaire34900, DispatchPaire34900: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct PairSourcee34900
{
    std::uint8_t unk00[0x10];  // +0x00
    std::uint64_t count10;     // +0x10
};
static_assert(offsetof(PairSourcee34900, count10) == 0x10, "PairSourcee34900::count10 offset mismatch");

struct ArgPaire34900
{
    const PairSourcee34900* source;  // +0x00
    std::uint64_t* valuePtr;         // +0x08
};

void DispatchPaire34900(void* a_first, void* a_second, ArgPaire34900* a_pair, std::uint64_t a_count);
void Functione34900(void* a_first, const PairSourcee34900* a_source, std::uint64_t a_value);  // compared: 0xe34900
