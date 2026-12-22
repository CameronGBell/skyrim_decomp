// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSLensFlareSpriteData, BGSLensFlareSpriteData::LoadFrom: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLensFlareSpriteDataReader, unknown00, cursor, fields, reader, BGSLensFlareSpriteDataReadField, field, octet: GUESS(low)
#pragma once

#include <cstdint>

struct BGSLensFlareSpriteDataReader
{
    std::uint8_t unknown00[0x10];
    const std::uint8_t* cursor;
};

class BGSLensFlareSpriteData
{
public:
    void LoadFrom(BGSLensFlareSpriteDataReader& reader);

    std::uint8_t fields[9][4];
};
