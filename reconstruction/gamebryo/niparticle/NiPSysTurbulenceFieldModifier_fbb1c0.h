// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiPSysFieldModifier::SaveBinary_140D27840: CRASHLOGGER_PDB(59818@2026.10.24)
// _absoluteCurrentPos, _writeFn: from gamebryo/nimain/NiStream_f06bd0.h, labelled there
// NiPSysTurbulenceFieldModifier::SaveBinary, frequency, pad00: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

class NiPSysFieldModifier
{
public:
    void SaveBinary_140D27840(NiStream& a_stream);

    std::uint8_t pad00[0x50];  // 00
};

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xfbb1c0

    float frequency;  // 50
};
