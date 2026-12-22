// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11c6fd0, Table11c6fd0, entries6, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Table11c6fd0
{
    std::uint8_t unk00[0x6];
    std::uint16_t entries6[1];
};
static_assert(offsetof(Table11c6fd0, entries6) == 0x6, "entries offset");

// Checks whether the indexed 16-bit table entry equals 0xffff.
bool Function11c6fd0(void* a_unused0, void* a_unused1, std::int32_t a_index, const Table11c6fd0* a_table);
