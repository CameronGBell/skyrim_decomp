// Near miss: 55.74% | register-schedule
// Source exposure: mixed (pinned image listing and RTTI, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned listing using the declarations in bhkConvexTranslateShape_10ad790.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1082d70 bhkShape::SaveBinary
// Adapted bodies: none
#include "include/1082d70/bhkShape_1082d70.h"

// Store the material in file byte order, then restore the settings before releasing them.
void bhkShape::SaveBinary(NiStream& a_stream)
{
    bool created;
    bhkShapeCinfo* info = Unk_2F(created);
    info->materialID = materialID;
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->materialID);
    }
    bhkSerializable::SaveBinary(a_stream);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->materialID);
    }
    Unk_2B(created);
}
