// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd33ab0 DisplayObjectBase::GetGeomData
// GetGeomData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kFullScale, kHalfTurnDegrees, kPi: from thirdparty/scaleform/ObjectInterface_cf7f70.cpp, labelled there
// a_geometry, spatial, xRadians, yRadians: GUESS(low)
#include "DisplayObjectBase_d33ab0.h"

namespace
{
constexpr double kFullScale = 100.0;
constexpr double kHalfTurnDegrees = 180.0;
constexpr double kPi = 3.14159265358979323846;
}

// Fills in the values that scripts have set, or works them out of the object's matrices when none was set. A flat
// object leaves the four 3D values as the caller had them.
GeometryRecord& DisplayObjectBase::GetGeomData(GeometryRecord& a_geometry) const
{
    if (!geomData) {
        a_geometry.x = static_cast<std::int32_t>(matrix.GetXd03900());
        a_geometry.y = static_cast<std::int32_t>(matrix.GetYd03930());
        a_geometry.xScale = matrix.GetXScaled03910() * kFullScale;
        a_geometry.yScale = matrix.GetYScaled03940() * kFullScale;
        a_geometry.rotation = matrix.GetRotationd038e0() * kHalfTurnDegrees / kPi;
        a_geometry.matrix.SetMatrix(matrix);
        if (const GMatrix3D_d33ab0* const spatial = matrix3D) {
            a_geometry.z = spatial->GetZTranslation();
            a_geometry.zScale = spatial->GetZScale() * kFullScale;
            float xRadians;
            float yRadians;
            spatial->GetEulerAngles(&xRadians, &yRadians, nullptr);
            a_geometry.xRotation = xRadians * kHalfTurnDegrees / kPi;
            a_geometry.yRotation = yRadians * kHalfTurnDegrees / kPi;
        }
    } else {
        CopyGeometry(a_geometry, *geomData);
    }
    return a_geometry;
}
