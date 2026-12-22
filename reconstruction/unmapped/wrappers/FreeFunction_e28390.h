// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28390, Hoste28390, ptra0, counta8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste28390
{
    std::uint8_t unk00[0xa0];
    void* ptra0;
    std::uint32_t counta8;
};
static_assert(offsetof(Hoste28390, ptra0) == 0xa0, "ptr offset");
static_assert(offsetof(Hoste28390, counta8) == 0xa8, "count offset");

// Writes the host element count to the output pointer and returns the data pointer when count is nonzero.
void* Functione28390(const Hoste28390* a_host, std::uint32_t* a_outCount);
