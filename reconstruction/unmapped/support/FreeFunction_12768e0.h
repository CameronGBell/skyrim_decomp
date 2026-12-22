// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12768e0 Function12768e0
// Adapted bodies: none
// Function12768e0, Entry_12768e0, Table_12768e0, first_00, second_08, entries_120, count_130, CopyEntry_126f510: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_12768e0
{
    std::uint64_t first_00;
    std::uint64_t second_08;
};

struct Table_12768e0
{
    std::uint8_t unk_00[0x120];
    Entry_12768e0* entries_120;
    std::uint8_t unk_128[0x8];
    std::uint32_t count_130;
};

void CopyEntry_126f510(Entry_12768e0* a_dst, const Entry_12768e0* a_src);
Entry_12768e0* Function12768e0(Table_12768e0* a_table, Entry_12768e0* a_out, std::uint32_t a_index);
