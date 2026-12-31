// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiPSysTurbulenceFieldModifier::Functionfbb110, frequency, inverseFrequency: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

class NiPSysFieldModifier
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t pad00[0x50];  // 00
};

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    void Functionfbb110(NiStream& a_stream);  // compared: 0xfbb110

    float frequency;          // 50
    float inverseFrequency;   // 54
};
static_assert(offsetof(NiPSysTurbulenceFieldModifier, frequency) == 0x50, "frequency offset");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, inverseFrequency) == 0x54, "inverseFrequency offset");
static_assert(offsetof(NiStream, iStr) == 0x298, "input stream offset");
