// Source exposure: mixed (sibling source body, through a matched unit; the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: adapted (WriteValue); the rest is an original reconstruction from the pinned image listing; the form follows the matched 0xf1a0e0 (reconstruction/gamebryo/nimain/NiVectorExtraData_f1a0e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1103930 hkPointToPathConstraintCinfo::SaveBinary
// CI hash: 0x1103930 ?SaveBinary@hkPointToPathConstraintCinfo@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: WriteValue, from the sibling body cited in the header (CC0-1.0).
#include "hkPointToPathConstraintCinfo_1103930.h"

// Writes the base, then the members that belong to the path.
void hkPointToPathConstraintCinfo::SaveBinary(NiStream& a_stream)
{
    const Data1103930* path = data;
    hkConstraintCinfo::Function1091180(a_stream);
    WriteValue(a_stream.oStr, path->unk38);
    WriteValue(a_stream.oStr, path->unk3C);
    WriteValue(a_stream.oStr, path->unk40);
    WriteValue(a_stream.oStr, path->unk80);
}
