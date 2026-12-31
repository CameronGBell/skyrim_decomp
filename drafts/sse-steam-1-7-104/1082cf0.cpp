// Near miss: 74.36% | control-flow
// Source exposure: mixed (pinned image listing and RTTI, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned listing using the declarations in bhkConvexShape_1083c10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1082cf0 bhkShape::LoadBinary
// Adapted bodies: none
#include "include/1082cf0/bhkShape_1082cf0.h"

// Take the material from the shape settings, leaving no material in the record.
void bhkShape::LoadBinary(NiStream& a_stream)
{
    bhkSerializable::LoadBinary(a_stream);
    bool created;
    bhkShapeCinfo* info = Unk_2F(created);
    if (a_stream.sourceIsLittleEndian != true) {
        SwapEndian(info->materialID);
    }

    materialID = info->materialID;
    info->materialID = 0;
}
