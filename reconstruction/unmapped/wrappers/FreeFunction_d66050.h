// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond66050, Hostd66050, Itemd66050, Slotd66050, head, tail, item0, idx34, slots38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Itemd66050
{
    std::uint64_t head;
    std::uint32_t tail;
};

struct Slotd66050
{
    Itemd66050 item0;
};
static_assert(sizeof(Slotd66050) == 0x10, "slot size");

struct Hostd66050
{
    std::uint8_t unk00[0x34];
    std::int32_t idx34;
    Slotd66050* slots38;
};
static_assert(offsetof(Hostd66050, idx34) == 0x34, "idx offset");
static_assert(offsetof(Hostd66050, slots38) == 0x38, "slots offset");

// Copies a 12-byte item into the indexed 16-byte slot of the host array.
void Functiond66050(Hostd66050* a_host, const Itemd66050* a_src);
