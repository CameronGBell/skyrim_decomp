// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing; sibling game-code names and body through the included array header).
// Code origin: the append is adapted from a sibling through reconstruction/bscore/BSTArray_4e9760.h; the rest is an original reconstruction from the pinned image listing; the walk is the geometry traversal of reconstruction/gamebryo/nimain/FreeFunction_4b48f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArrayAllocator: EXE_RTTI; declared in the included headers
// CollectGeometriesVisitor, CollectGeometriesVisitor::geometries, object, visitor, geometry: GUESS(low)
// TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "FreeFunction_4b48f0.h"
#include "../../bscore/BSTArray_4e9760.h"

// Appends every geometry visited to a scratch array.
struct CollectGeometriesVisitor
{
    BSTArray<BSGeometry*, BSScrapArrayAllocator>& geometries;

    // Records the geometry and keeps walking.
    BSVisitControl operator()(BSGeometry* geometry)
    {
        geometries.Add(geometry);
        return BSVisitControl::kContinue;
    }
};

// The geometry walk this unit instantiates.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* object, Visitor& visitor);
