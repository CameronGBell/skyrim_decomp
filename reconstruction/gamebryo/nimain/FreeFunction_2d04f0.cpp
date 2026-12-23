// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the walk is the geometry traversal of reconstruction/gamebryo/nimain/FreeFunction_4b48f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d04f0 TraverseScenegraphGeometries<SetRootOnWaterVisitor>
// CI hash: 0x2d04f0 ??$TraverseScenegraphGeometries@USetRootOnWaterVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUSetRootOnWaterVisitor@@@Z
// Adapted bodies: none
#include "FreeFunction_2d04f0.h"

// Instantiates the geometry walk with the visitor that stores the root at the first water geometry.
template BSVisitControl TraverseScenegraphGeometries<SetRootOnWaterVisitor>(NiAVObject* object, SetRootOnWaterVisitor& visitor);
