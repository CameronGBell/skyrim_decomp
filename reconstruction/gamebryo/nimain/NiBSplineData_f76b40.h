// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared header; CrashLogger PDB names).
// Code origin: original declarations; class layout follows the pinned field accesses, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineData: EXE_RTTI STANDIN
// NiBSplineData::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// floatControlPoints, compactControlPoints, floatControlPointCount, compactControlPointCount, a_stream: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// Partial view: the control points of the splines, stored as floats and as packed 16-bit values.
class NiBSplineData : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;

    float*        floatControlPoints;        // 10
    std::int16_t* compactControlPoints;      // 18
    std::uint32_t floatControlPointCount;    // 20
    std::uint32_t compactControlPointCount;  // 24
};
static_assert(sizeof(NiBSplineData) == 0x28, "NiBSplineData size");
