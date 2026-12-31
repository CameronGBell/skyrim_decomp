// Source exposure: mixed (community declarations; CrashLogger PDB names; other repository units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ed030 TraverseScenegraphGeometries<ShareEmittanceColorVisitor>
// CI hash: 0x14ed030 ??$TraverseScenegraphGeometries@UShareEmittanceColorVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUShareEmittanceColorVisitor@@@Z
// Adapted bodies: TraverseScenegraphGeometries, ShaderPropertyOf, IsLightingProperty and NiNode::ChildAt, after gamebryo/nimain/NiAVObject_43da10.h; BSShaderProperty::HasFlag, after bsshader/BSLightingShaderProperty_1519430.h
#include "NiAVObject_14ed030.h"

// Points the lighting and effect shader properties in a subtree that take their emittance from outside at a shared color.
template BSVisitControl TraverseScenegraphGeometries<ShareEmittanceColorVisitor>(NiAVObject* a_object, ShareEmittanceColorVisitor& a_visitor);
