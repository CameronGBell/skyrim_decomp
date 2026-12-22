// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28220, Hoste28220, ptr48, ptr50, val58, val5c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste28220
{
    std::uint8_t unk00[0x48];
    void* ptr48;
    void* ptr50;
    std::uint32_t val58;
    std::uint32_t val5c;
};
static_assert(offsetof(Hoste28220, ptr48) == 0x48, "ptr48 offset");
static_assert(offsetof(Hoste28220, val5c) == 0x5c, "val5c offset");

// Copies two pointer fields and two 32-bit fields from the host into four output parameters.
void Functione28220(const Hoste28220* a_host, void** a_out0, std::uint32_t* a_out1, void** a_out2, std::uint32_t* a_out3);
