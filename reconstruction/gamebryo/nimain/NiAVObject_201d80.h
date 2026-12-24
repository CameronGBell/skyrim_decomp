// Source exposure: mixed (community headers; the pinned image listing and its RTTI; one CrashLogger PDB name, not used).
// Code origin: twin of the matched 0x2f77f0 (reconstruction/gamebryo/nimain/NiAVObject_2f77f0.cpp): source copied with names replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, NiPointer, NiTArray, WalkResult1061340: from gamebryo/nimain/NiAVObject_1061340.h, which labels them
// VisitSceneGraph201d80, SceneVisitor201d80, SceneVisitor201d80::operator(), unk00, object, visitor: GUESS(low)
// The CrashLogger PDB (59818@2026.10.24) files this address under NiAVObject::FindEligibleAttachNode with four parameters. The body takes two and only walks the graph, so that name is not used.
// CommonLibSSE-NG calls a walk of this kind TraverseScenegraphObjects, but that one has no result that skips the children, so its name is not used either.
#pragma once

#include "NiAVObject_1061340.h"

// Per-object callback of a scene graph walk. A partial view: the walk only hands it on and reads none of its members.
struct SceneVisitor201d80
{
    WalkResult1061340 operator()(NiAVObject* object);

    void* unk00;  // 00
};

// Walks a scene graph depth first, letting the visitor stop the walk or skip the children of an object.
// Returns kStop when the visitor stopped the walk, kContinue otherwise.
WalkResult1061340 VisitSceneGraph201d80(NiAVObject* object, SceneVisitor201d80& visitor);  // compared: 0x201d80
