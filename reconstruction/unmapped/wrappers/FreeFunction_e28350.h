// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28350, Hoste28350, ptr88, count90, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste28350
{
    std::uint8_t unk00[0x88];
    void* ptr88;
    std::uint32_t count90;
};
static_assert(offsetof(Hoste28350, ptr88) == 0x88, "ptr offset");
static_assert(offsetof(Hoste28350, count90) == 0x90, "count offset");

// Writes the host element count to the output pointer and returns the data pointer when count is nonzero.
void* Functione28350(const Hoste28350* a_host, std::uint32_t* a_outCount);
