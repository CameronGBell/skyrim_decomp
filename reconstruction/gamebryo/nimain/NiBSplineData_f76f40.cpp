// Source exposure: mixed (CrashLogger PDB class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf76f40 NiBSplineData::AppendControlPoints
// CI hash: 0xf76f40 ?AppendControlPoints@NiBSplineData@@QEAAIPEBMII@Z
// Adapted bodies: none
#include "NiBSplineData_f76f40.h"

#include <string.h>

#include "../../bscore/Unlockeac790.h"
#include "../../bscore/Unlockeaca30.h"

// Grows the float control point array by the new points and returns the index of the first one.
std::uint32_t NiBSplineData::AppendControlPoints(const float* a_values, std::uint32_t a_numPoints, std::uint32_t a_dimension)
{
    const std::uint32_t newCount = a_numPoints * a_dimension + floatControlPointCount;
    float* const points = static_cast<float*>(Unlockeac790::Functioneac790(newCount * sizeof(float)));
    const std::uint32_t oldBytes = floatControlPointCount * 4;
    memcpy(points, floatControlPoints, oldBytes);
    const std::uint32_t firstNew = floatControlPointCount;
    memcpy(points + firstNew, a_values, newCount * 4 - oldBytes);
    floatControlPointCount = newCount;
    Unlockeaca30::Functioneaca30(floatControlPoints);
    floatControlPoints = points;
    return firstNew;
}
