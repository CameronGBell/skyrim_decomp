// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x125e090 Function125e090
// Adapted bodies: none
// Function125e090, Entry_125e090, Table_125e090, first_00, second_08, entries_228, count_238, CopyEntry_126f5a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_125e090
{
    std::uint64_t first_00;
    std::uint64_t second_08;
};

struct Table_125e090
{
    std::uint8_t unk_00[0x228];
    Entry_125e090* entries_228;
    std::uint8_t unk_230[0x8];
    std::uint32_t count_238;
};

void CopyEntry_126f5a0(Entry_125e090* a_dst, const Entry_125e090* a_src);
Entry_125e090* Function125e090(Table_125e090* a_table, Entry_125e090* a_out, std::uint32_t a_index);
