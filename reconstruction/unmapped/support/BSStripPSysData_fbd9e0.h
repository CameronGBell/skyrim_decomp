// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStripPSysData: CRASHLOGGER_PDB(59818@2026.10.24)
// Func39_140D24740, StripEntry_fbd9e0, StripBase_fbd9e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StripEntry_fbd9e0
{
    std::uint8_t unk00[0x08];  // 0x00
    std::int32_t count;        // 0x08
    std::uint8_t unk0C[0x1C];  // 0x0C
};
static_assert(sizeof(StripEntry_fbd9e0) == 0x28, "StripEntry_fbd9e0 size");
static_assert(offsetof(StripEntry_fbd9e0, count) == 0x08, "count offset");

class StripBase_fbd9e0
{
public:
    void RemoveParticle(std::uint16_t a_index);  // 0xfab3c0

    std::uint8_t unk00[0x7C];  // 0x00
    std::uint16_t numValid;    // 0x7C
    std::uint8_t unk7E[0x2A];  // 0x7E
    StripEntry_fbd9e0* strips; // 0xA8
};
static_assert(offsetof(StripBase_fbd9e0, numValid) == 0x7C, "numValid offset");
static_assert(offsetof(StripBase_fbd9e0, strips) == 0xA8, "strips offset");

class BSStripPSysData : public StripBase_fbd9e0
{
public:
    void Func39_140D24740(std::uint16_t a_index);  // compared: 0xfbd9e0
};
