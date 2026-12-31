// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSStripPSysData, NiPSysData: EXE_RTTI
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
// BSStripPSysData::IsEqual, NiPSysData::IsEqual, unkB0, unkB4, maxPointCount, doZPrepass: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStripPSysData size: CRASHLOGGER_PDB(59818@2026.10.24); 0xC0 bytes, as in the generated layout
// unk10, unkB8, unkBF, other: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiObject.h"

class NiPSysData : public NiObject
{
public:
    bool IsEqual(NiObject* other) override;

    std::uint8_t unk10[0xA0];
};
static_assert(0xB0 == sizeof(NiPSysData), "the particle system data base ends at 0xB0");

class BSStripPSysData : public NiPSysData
{
public:
    bool IsEqual(NiObject* other) override;  // compared: 0xfbd800

    // B0
    float         unkB0;
    float         unkB4;
    float         unkB8;
    // BC
    std::int16_t  maxPointCount;
    bool          doZPrepass;
    std::uint8_t  unkBF;
};
static_assert(offsetof(BSStripPSysData, maxPointCount) == 0xBC, "the point count sits at 0xBC");
static_assert(0xC0 == sizeof(BSStripPSysData), "strip particle data is 0xC0 bytes (CrashLogger layout)");
