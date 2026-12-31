// Source exposure: mixed (the pinned image listing; the merged gamebryo/nimain/FreeFunction_6b8be0.cpp; community headers and CrashLogger PDB names through the included gamebryo/nimain/FreeFunction_6b8be0.h; the sources of the included unmapped/support/ScatterTable_f004d0.h, FO4 PDB names among them, labelled there).
// Code origin: written from the pinned image listing; the walk is TraverseScenegraphObjects of the included FreeFunction_6b8be0.h, and the visitor follows ClearCollisionFlagVisitor of the same header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NameMapVisitor_ff3ea0 follows ClearCollisionFlagVisitor of the merged FreeFunction_6b8be0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xff3ea0 TraverseScenegraphObjects<NameMapVisitor_ff3ea0>
// CI hash: 0xff3ea0 ??$TraverseScenegraphObjects@UNameMapVisitor_ff3ea0@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUNameMapVisitor_ff3ea0@@@Z
#include "NameMapVisitor_ff3ea0.h"

// Instantiates the object walk with the visitor that records the names.
template BSVisitControl TraverseScenegraphObjects<NameMapVisitor_ff3ea0>(NiAVObject* object, NameMapVisitor_ff3ea0& visitor);
