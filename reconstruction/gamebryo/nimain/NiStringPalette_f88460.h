// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197)
// Adapted bodies: none in this file. WriteValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// NiStringPalette, NiStringPalette::SaveBinary_140CF3320: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, NiStream, NiObject, NiObject::SaveBinary, palette, allocatedSize, lastByte: GUESS
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"
#include "NiStream_f06bd0.h"

class NiStringPalette : public NiObject
{
public:
    void SaveBinary_140CF3320(NiStream& a_stream);

    char* palette;
    std::uint32_t allocatedSize;
    std::uint32_t lastByte;
};

static_assert(offsetof(NiStringPalette, palette) == 0x10, "palette offset");
static_assert(offsetof(NiStringPalette, lastByte) == 0x1C, "lastByte offset");
