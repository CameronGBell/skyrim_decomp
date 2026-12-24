// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: stamped as a twin of 0xc68470 (unmapped/support/TagfileReader_c68470.cpp); the same reader under another address.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// hkIArchive: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included TagfileReader_c68470.h
// TagfileReader_c685d0, ReadInt, unk00, unk04, archive: GUESS(low); a helper of the binary tagfile reader, its own name is not known; the numeric suffix is the address of the callee
#pragma once

#include <cstddef>
#include <cstdint>

#include "TagfileReader_c68470.h"

class TagfileReader_c685d0
{
public:
    int ReadInt();  // compared: 0xc685d0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    hkIArchive archive;   // 08
};
static_assert(offsetof(TagfileReader_c685d0, archive) == 0x8, "archive offset");
