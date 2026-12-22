// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the transfer form follows the matched 0xf76670 (reconstruction/gamebryo/nianimation/NiBSplineBasisData_f76670.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf76b40 NiBSplineData::LoadBinary
// CI hash: 0xf76b40 ?LoadBinary@NiBSplineData@@UEAAXAEAVNiStream@@@Z
// ReadControlPoints: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBSplineData_f76b40.h"

#include "bscore/Unlockeac790.h"

// Reads a run of control points and counts the bytes read.
template <class T>
inline void ReadControlPoints(NiBinaryStream* a_input, T* a_values, std::uint32_t a_count)
{
    const std::uint32_t bytes = a_count * sizeof(T);
    std::uint32_t width = sizeof(T);
    a_input->_absoluteCurrentPos += a_input->_readFn(a_input, a_values, bytes, &width, 1);
}

// Loads both control point arrays, each stored as a count followed by the values.
void NiBSplineData::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);

    NiStreamValue::Read(a_stream.iStr, floatControlPointCount);
    if (floatControlPointCount != 0) {
        floatControlPoints = static_cast<float*>(
            Unlockeac790::Functioneac790(floatControlPointCount * sizeof(float)));
        ReadControlPoints(a_stream.iStr, floatControlPoints, floatControlPointCount);
    }

    NiStreamValue::Read(a_stream.iStr, compactControlPointCount);
    if (compactControlPointCount != 0) {
        compactControlPoints = static_cast<std::int16_t*>(
            Unlockeac790::Functioneac790(compactControlPointCount * sizeof(std::int16_t)));
        ReadControlPoints(a_stream.iStr, compactControlPoints, compactControlPointCount);
    }
}
