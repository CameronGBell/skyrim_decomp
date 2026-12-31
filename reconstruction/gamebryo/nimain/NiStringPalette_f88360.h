// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// ReadValue: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3546)
// ReadValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3512)
// Adapted bodies: none in this file. ReadValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// NiStringPalette, NiStringPalette::LoadBinary_140CF3220: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, NiStream, NiObject, NiObject::LoadBinary, NiAlloc, palette, allocatedSize, lastByte: GUESS
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"
#include "NiStream_f06bd0.h"

char* NiAlloc(std::size_t a_size);

class NiStringPalette : public NiObject
{
public:
    void LoadBinary_140CF3220(NiStream& a_stream);

    char* palette;
    std::uint32_t allocatedSize;
    std::uint32_t lastByte;
};

static_assert(offsetof(NiStringPalette, palette) == 0x10, "palette offset");
static_assert(offsetof(NiStringPalette, allocatedSize) == 0x18, "allocatedSize offset");
static_assert(offsetof(NiStringPalette, lastByte) == 0x1C, "lastByte offset");
