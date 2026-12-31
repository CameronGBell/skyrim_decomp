// Source exposure: mixed (FNV sibling; Fallout 3 sibling; community headers; compared functions from the pinned image, CrashLogger PDB names, executable RTTI).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// NiPSysEmitterCtlr: GUESS(low); the class is the placeholder owner
// NiSingleInterpController: STANDIN EXE_RTTI; holds only the members the compared function reads
// GetActiveTimeRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiInterpolator slots 32 and 33
// flags, loKeyTime, hiKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiTimeController members at 0x10, 0x1C, 0x20
// m_spControllerInterpolator: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); NiSingleInterpController member name, offset 0x48 observed
// unk50, visibilityInterpolator: GUESS(low); unrecovered or invented storage names
// ResetTimeExtrema: CRASHLOGGER_PDB(59818@2026.10.24)
// TestBit: GUESS(low); the flag-word bit test by bit index, body shape from the sibling below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// NiTimeController: EXE_RTTI; through gamebryo/nianimation/NiTimeController_ef7ff0.h
// NiInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nianimation/NiInterpolator.h
// NiTimeController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nianimation/NiTimeController_ef7ff0.h, which names its own source
#pragma once

#include <cstdint>
#include "../nianimation/NiTimeController_ef7ff0.h"

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class NiSingleInterpController : public NiTimeController
{
public:
    NiInterpolator* m_spControllerInterpolator;
};

class NiPSysEmitterCtlr : public NiSingleInterpController
{
public:
    void ResetTimeExtrema();  // compared: 0xf9b6d0

    std::uint8_t unk50[0x10];
    NiInterpolator* visibilityInterpolator;
};
