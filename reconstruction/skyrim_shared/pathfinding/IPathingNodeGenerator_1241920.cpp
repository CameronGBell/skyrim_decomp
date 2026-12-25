// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing and its run-time type information; array method names from the 2013 symbol map; a sibling append body through the included IPathingNodeGenerator_12418c0.h).
// Code origin: constructor that stores one pointer; the class comes from the run-time type information, the included header declares it.
// Adapted bodies: the compared body, from its twin 0x12c3e20 (skyrim/ai/movement/Unlock12c3e20).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1241920 IPathingNodeGenerator::IPathingNodeGenerator
// CI hash: 0x1241920 ??0IPathingNodeGenerator@@QEAA@PEAV?$BSScrapArray@UBSPathingNode@@@@@Z
#include "IPathingNodeGenerator_1241920.h"

// Remembers the array the generated nodes go to.
IPathingNodeGenerator::IPathingNodeGenerator(BSScrapArray<BSPathingNode>* a_nodes) :
    nodes(a_nodes)
{
}
