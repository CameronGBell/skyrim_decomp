// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12768e0 Function12768e0
// Adapted bodies: none
// Function12768e0, Entry_12768e0, Table_12768e0, first_00, second_08, entries_120, count_130, CopyEntry_126f510: GUESS(low) STANDIN
#include "FreeFunction_12768e0.h"

Entry_12768e0* Function12768e0(Table_12768e0* a_table, Entry_12768e0* a_out, std::uint32_t a_index)
{
    a_out->first_00 = 0u;
    a_out->second_08 = 0u;
    if (a_index < a_table->count_130)
    {
        CopyEntry_126f510(a_out, &a_table->entries_120[a_index]);
    }
    return a_out;
}
