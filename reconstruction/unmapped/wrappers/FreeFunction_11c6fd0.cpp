// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11c6fd0 Function11c6fd0
// CI hash: 0x11c6fd0 ?Function11c6fd0@@YA_NPEAX0HPEBUTable11c6fd0@@@Z
// Adapted bodies: none
// Function11c6fd0, Table11c6fd0, entries6, unk00: GUESS(low) STANDIN
#include "FreeFunction_11c6fd0.h"

// Checks whether the indexed 16-bit table entry equals 0xffff.
bool Function11c6fd0(void*, void*, std::int32_t a_index, const Table11c6fd0* a_table)
{
    return a_table->entries6[a_index] == 0xffffu;
}
