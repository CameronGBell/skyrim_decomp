// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling-derived names through the included NavMesh_4bc2b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class view and its members come from the included header
// NavMesh, BSTSmartPointer, parentCell, vertices, triangles, extraEdgeInfo, coverArray, meshGrid, obstacles, closedDoors, CopyTo: declared and labelled in the included NavMesh_4bc2b0.h
// NavMesh_4bc1c0: STANDIN GUESS(low); adds the compared function to the shared view
// CopyListsTo, a_copy: GUESS(low)
#pragma once

#include "NavMesh_4bc2b0.h"

class NavMesh_4bc1c0 : public NavMesh
{
public:
    // Copies the parent cell and the lists of this mesh into another one.
    void CopyListsTo(BSTSmartPointer<NavMesh>& a_copy) const;  // compared: 0x4bc1c0
};
