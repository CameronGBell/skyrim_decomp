// Source exposure: mixed (CrashLogger PDB names; community declarations, through NiStreamValue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0x1005760 (reconstruction/gamebryo/nianimation/WordTriple1005760_1005760.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1005910 BSProceduralGeometry::Lightning_1005910::SaveBinary
// CI hash: 0x1005910 ?SaveBinary@Lightning_1005910@BSProceduralGeometry@@QEAAXAEAVNiStream@@@Z
// CI hash: 0x1005ac0 ?LoadBinary@Lightning_1005910@BSProceduralGeometry@@QEAAXAEAVNiStream@@@Z
// 0x1005ac0 BSProceduralGeometry::Lightning_1005910::LoadBinary
// Adapted bodies: none
#include "Lightning_1005910.h"

// Saves the settings to the stream, in file order.
void BSProceduralGeometry::Lightning_1005910::SaveBinary(NiStream& a_stream)
{
    NiStreamValue::Write(a_stream.oStr, unk00);
    NiStreamValue::Write(a_stream.oStr, unk04);
    NiStreamValue::Write(a_stream.oStr, unk08);
    NiStreamValue::Write(a_stream.oStr, unk0C);
    NiStreamValue::Write(a_stream.oStr, unk10);
    NiStreamValue::Write(a_stream.oStr, unk18);
    NiStreamValue::Write(a_stream.oStr, unk19);
    NiStreamValue::Write(a_stream.oStr, unk1A);
}

// Loads the settings from the stream, in file order.
void BSProceduralGeometry::Lightning_1005910::LoadBinary(NiStream& a_stream)
{
    NiStreamValue::Read(a_stream.iStr, unk00);
    NiStreamValue::Read(a_stream.iStr, unk04);
    NiStreamValue::Read(a_stream.iStr, unk08);
    NiStreamValue::Read(a_stream.iStr, unk0C);
    NiStreamValue::Read(a_stream.iStr, unk10);
    NiStreamValue::Read(a_stream.iStr, unk18);
    NiStreamValue::Read(a_stream.iStr, unk19);
    NiStreamValue::Read(a_stream.iStr, unk1A);
}
