// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form is that of the matched twin 0x15a5210 (FreeFunction_15a5210.cpp).
// Function15a51b0, Table15a51b0, Entry15a51b0, unk00, unk28, unk2C, entries, unk20, count, a_table, a_index: GUESS(low)
// Scope15a5210, Begin15a5210, End15a5210: from FreeFunction_15a5210.h, labelled there
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_15a5210.h"

// An entry of the table, seen for the number this function hands out. The twin 0x15a5210 reads the one at 0x10.
struct Entry15a51b0
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t unk28;        // 28
    std::uint32_t unk2C;        // 2C
};
static_assert(offsetof(Entry15a51b0, unk28) == 0x28, "Entry15a51b0::unk28 offset");
static_assert(sizeof(Entry15a51b0) == 0x30, "the step between two entries");

struct Table15a51b0
{
    // The entries, or nothing when the table is empty.
    const Entry15a51b0* Data() const { return count ? entries : nullptr; }

    std::uint8_t  unk00[0x18];  // 00
    Entry15a51b0* entries;      // 18
    std::uint64_t unk20;        // 20
    std::uint32_t count;        // 28
};
static_assert(offsetof(Table15a51b0, count) == 0x28, "Table15a51b0::count offset");

std::uint32_t Function15a51b0(const Table15a51b0* a_table, std::uint32_t a_index);
