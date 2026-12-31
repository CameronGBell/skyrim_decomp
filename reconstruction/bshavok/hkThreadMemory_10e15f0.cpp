// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e15f0 hkThreadMemory::SetUpSizeTable
// CI hash: 0x10e15f0 ?SetUpSizeTable@hkThreadMemory@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_1_o2.cpp:739
// Adapted bodies: SetUpSizeTable follows initLookupTables of momusdigital/f4_decomp@ac7151ed (CC0-1.0), and constSizeToRow in the header follows the function of that name there.
// row, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: hkThreadMemory_10e15f0.h.
#include "hkThreadMemory_10e15f0.h"

// The constructor, merged in hkThreadMemory_10e1130.cpp, calls this.
// The CrashLogger PDB has only a name made from the address, sub_140E36B30.
void hkThreadMemory::SetUpSizeTable()
{
    for (std::int32_t i = 0; i <= (MEMORY_MAX_SIZE_SMALL_BLOCK >> MEMORY_SMALL_BLOCK_RSHIFT_BITS); i++) {
        const std::int32_t size = i << MEMORY_SMALL_BLOCK_RSHIFT_BITS;
        const std::int32_t row = constSizeToRow(size);
        m_small_size_to_row_lookup_table[i] = static_cast<char>(row);
        m_row_to_size_lookup_table[row] = size;
    }

    for (std::int32_t i = 0; i < MEMORY_LARGE_ROWS; i++) {
        const std::int32_t size = (i + 1) << MEMORY_LARGE_BLOCK_RSHIFT_BITS;
        const std::int32_t row = constSizeToRow(size);
        m_large_size_to_row_lookup_table[i] = row;
        m_row_to_size_lookup_table[row] = size;
    }
}
