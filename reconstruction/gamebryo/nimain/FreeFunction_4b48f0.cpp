// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: the walk adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the alpha comparison is made without an unordered check, which the default float model adds
// 0x4b48f0 TraverseScenegraphGeometries<SetMaterialAlphaVisitor>
// CI hash: 0x4b48f0 ??$TraverseScenegraphGeometries@USetMaterialAlphaVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUSetMaterialAlphaVisitor@@@Z
// Adapted bodies: TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h
#include "FreeFunction_4b48f0.h"

// Instantiates the geometry walk with the visitor that sets the material alpha.
template BSVisitControl TraverseScenegraphGeometries<SetMaterialAlphaVisitor>(NiAVObject* object, SetMaterialAlphaVisitor& visitor);
