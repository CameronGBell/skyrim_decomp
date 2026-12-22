// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x125e090 Function125e090
// Adapted bodies: none
// Function125e090, Entry_125e090, Table_125e090, first_00, second_08, entries_228, count_238, CopyEntry_126f5a0: GUESS(low) STANDIN
#include "FreeFunction_125e090.h"

Entry_125e090* Function125e090(Table_125e090* a_table, Entry_125e090* a_out, std::uint32_t a_index)
{
    a_out->first_00 = 0u;
    a_out->second_08 = 0u;
    if (a_index < a_table->count_238)
    {
        CopyEntry_126f5a0(a_out, &a_table->entries_228[a_index]);
    }
    return a_out;
}
