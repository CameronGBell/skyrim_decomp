// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineData: CRASHLOGGER_PDB(59818@2026.10.24)
// floatControlPoints, compactControlPoints, floatControlPointCount, compactControlPointCount, AppendControlPoints, a_values, a_numPoints, a_dimension: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTransformData_f70c60.h"

class NiBSplineData : public NiObject
{
public:
    std::uint32_t AppendControlPoints(const float* a_values, std::uint32_t a_numPoints, std::uint32_t a_dimension);  // compared: 0xf76f40

    float* floatControlPoints;               // 10
    std::int16_t* compactControlPoints;      // 18
    std::uint32_t floatControlPointCount;    // 20
    std::uint32_t compactControlPointCount;  // 24
};
static_assert(offsetof(NiBSplineData, floatControlPointCount) == 0x20, "floatControlPointCount offset");
static_assert(sizeof(NiBSplineData) == 0x28, "NiBSplineData size");
