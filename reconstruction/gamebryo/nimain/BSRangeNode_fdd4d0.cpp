// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged BSRangeNode_fdd820.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfdd4d0 BSRangeNode::LoadBinary
// CI hash: 0xfdd4d0 ?LoadBinary@BSRangeNode@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSRangeNode_fdd4d0.h"

// Loads the node and its range, then shows or hides it for the stored index.
void BSRangeNode::LoadBinary(NiStream& a_stream)
{
    NiNode::LoadBinary(a_stream);

    std::uint8_t value;
    NiStreamValue::Read(a_stream.iStr, value);
    first = value;
    NiStreamValue::Read(a_stream.iStr, value);
    last = value;
    NiStreamValue::Read(a_stream.iStr, value);
    Functionfdd820(value);
}
