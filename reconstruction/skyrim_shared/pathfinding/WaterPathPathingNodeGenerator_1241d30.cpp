// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community headers; the 2013 symbol map through the included header; compared functions from the pinned image; a sibling append body through the included IPathingNodeGenerator_12418c0.h).
// Code origin: original reconstruction from pinned-image observations; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1241d30 WaterPathPathingNodeGenerator::WaterPathPathingNodeGenerator
#include "WaterPathPathingNodeGenerator_1241d30.h"

// Keeps the array, the two settings of the source and the two ends of the path.
WaterPathPathingNodeGenerator::WaterPathPathingNodeGenerator(const Source1241d30* a_source, void* a_unk10, const NiPoint3& a_startPos, const NiPoint3& a_endPos, BSScrapArray<BSPathingNode>* a_nodes) :
    IPathingNodeGenerator(a_nodes),
    unk10(a_unk10),
    unk18(a_source->valueC0),
    unk1C(a_source->valueC4),
    startPos(a_startPos),
    endPos(a_endPos)
{
}
