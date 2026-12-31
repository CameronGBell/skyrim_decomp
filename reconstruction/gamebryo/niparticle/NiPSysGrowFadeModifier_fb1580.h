// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// ReadValue: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3546)
// ReadValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3512)
// Adapted bodies: none in this file. ReadValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// NiPSysGrowFadeModifier, NiPSysGrowFadeModifier::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, NiStream, NiPSysModifier, NiPSysModifier::LoadBinary, growTime, growGeneration, unk36, fadeTime, fadeGeneration, unk3E, baseScale: GUESS
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa1360.h"
#include "../nimain/NiStream_f06bd0.h"

class NiPSysGrowFadeModifier : public NiPSysModifier
{
public:
    void LoadBinary(NiStream& a_stream);

    float growTime;
    std::uint16_t growGeneration;
    std::uint16_t unk36;
    float fadeTime;
    std::uint16_t fadeGeneration;
    std::uint16_t unk3E;
    float baseScale;
};

static_assert(offsetof(NiPSysGrowFadeModifier, baseScale) == 0x40, "baseScale offset");
