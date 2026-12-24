// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// hkIArchive: CRASHLOGGER_PDB(59818@2026.10.24); its size and layout are not declared here
// TagfileReader_c68470, ReadInt, ReadArrayGeneric_cc05c0, unk00, unk04, archive: GUESS(low); a helper of the binary tagfile reader, its own name is not known; the numeric suffix is the address of the callee
#pragma once

#include <cstddef>
#include <cstdint>

class hkIArchive
{
public:
    void ReadArrayGeneric_cc05c0(void* a_array, int a_elementSize, int a_count);  // callee at 0xcc05c0, declared only

    void* unk00;  // 00
};

class TagfileReader_c68470
{
public:
    int ReadInt();  // compared: 0xc68470

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    hkIArchive archive;   // 08
};
static_assert(offsetof(TagfileReader_c68470, archive) == 0x8, "archive offset");
