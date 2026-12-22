// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; stream transfer uses the shared NiStreamValue helper
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf707d0 NiTransformData::SaveBinary
// CI hash: 0xf707d0 ?SaveBinary@NiTransformData@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiTransformData_f707d0.h"

// Writes the rotation, translation and scale keys, each preceded by its count.
void NiTransformData::SaveBinary(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);

    std::uint32_t count = rotationCount;
    NiStreamValue::Write(a_stream.oStr, count);
    if (rotationCount > 0) {
        NiStreamValue::Write(a_stream.oStr, rotationType);
        count = rotationCount;
        SaveKeys(a_stream, KeyContent::kRot, rotationType, rotationKeys, count);
    }

    count = translationCount;
    NiStreamValue::Write(a_stream.oStr, count);
    if (translationCount > 0) {
        NiStreamValue::Write(a_stream.oStr, translationType);
        count = translationCount;
        SaveKeys(a_stream, KeyContent::kPos, translationType, translationKeys, count);
    }

    count = scaleCount;
    NiStreamValue::Write(a_stream.oStr, count);
    if (scaleCount > 0) {
        NiStreamValue::Write(a_stream.oStr, scaleType);
        count = scaleCount;
        SaveKeys(a_stream, KeyContent::kFloat, scaleType, scaleKeys, count);
    }
}
