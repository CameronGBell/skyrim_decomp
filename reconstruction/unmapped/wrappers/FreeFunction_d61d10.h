// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond61d10, Hostd61d10, Itemd61d10, Slotd61d10, head, tail, item0, slots38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Itemd61d10
{
    std::uint64_t head;
    std::uint32_t tail;
};

struct Slotd61d10
{
    Itemd61d10 item0;
};
static_assert(sizeof(Slotd61d10) == 0x10, "slot size");

struct Hostd61d10
{
    std::uint8_t unk00[0x38];
    const Slotd61d10* slots38;
};
static_assert(offsetof(Hostd61d10, slots38) == 0x38, "slots offset");

// Copies an indexed 12-byte item from the 16-byte-strided host array into the output struct and returns it.
Itemd61d10* Functiond61d10(const Hostd61d10* a_host, Itemd61d10* a_out, std::int32_t a_index);
