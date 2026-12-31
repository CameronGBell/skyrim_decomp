// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff4200 PointAndWordff4200::SaveBinary
// 0xff4390 BSAnimInteractionMarker::SaveBinary
// Adapted bodies: none
// CI hash: 0xff4200 ?SaveBinary@PointAndWordff4200@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xff4390 ?SaveBinary@BSAnimInteractionMarker@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PointAndWordff4200_ff4200.h"

// Saves the stored fields to the stream, in file order.
void PointAndWordff4200::SaveBinary(NiStream& a_stream)
{
    unk00.SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, unk0C);
}

// Saves the name through the base class, then the marker's own fields.
void BSAnimInteractionMarker::SaveBinary(NiStream& a_stream)
{
    NiExtraData::SaveBinary(a_stream);
    marker.SaveBinary(a_stream);
}
