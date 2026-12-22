// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc60e70, Hostc60e70, Entryc60e70, Outc60e70, entries18, ptr0, unk8, host0, ptr8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryc60e70
{
    void* ptr0;
    std::uint64_t unk8;
};
static_assert(sizeof(Entryc60e70) == 0x10, "entry size");

struct Hostc60e70
{
    std::uint8_t unk00[0x18];
    Entryc60e70* entries18;
};
static_assert(offsetof(Hostc60e70, entries18) == 0x18, "entries offset");

struct Outc60e70
{
    Hostc60e70* host0;
    void* ptr8;
};

// Populates the output pair with the host pointer and indexed entry pointer, then returns the output pointer.
Outc60e70* Functionc60e70(Hostc60e70* a_host, Outc60e70* a_out, std::int32_t a_index);
