// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x263100 BGSLensFlareSpriteData::LoadFrom
// Adapted bodies: none.
#include "BGSLensFlareSpriteData_263100.h"

// Copy one field without assuming input alignment.
static inline void BGSLensFlareSpriteDataReadField(
    BGSLensFlareSpriteDataReader& reader, std::uint8_t* field)
{
    for (unsigned octet = 0; octet < 4; ++octet) {
        *field++ = *reader.cursor;
        ++reader.cursor;
    }
}

// Read nine four-byte fields in order, advancing the input after each byte.
void BGSLensFlareSpriteData::LoadFrom(BGSLensFlareSpriteDataReader& reader)
{
    BGSLensFlareSpriteDataReadField(reader, fields[0]);
    BGSLensFlareSpriteDataReadField(reader, fields[1]);
    BGSLensFlareSpriteDataReadField(reader, fields[2]);
    BGSLensFlareSpriteDataReadField(reader, fields[3]);
    BGSLensFlareSpriteDataReadField(reader, fields[4]);
    BGSLensFlareSpriteDataReadField(reader, fields[5]);
    BGSLensFlareSpriteDataReadField(reader, fields[6]);
    BGSLensFlareSpriteDataReadField(reader, fields[7]);
    BGSLensFlareSpriteDataReadField(reader, fields[8]);
}
