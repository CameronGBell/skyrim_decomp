// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and Fallout 4 PDB names).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_c_o2.cpp:86
// hkgpAbstractMesh, EdgeIterator, hkgpConvexHullImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "bshavok/hkgpAbstractMesh_1157980.h"
#include "bshavok/hkgpConvexHullImpl_10fb610.h"

struct hkContainerHeapAllocator;

// The walk over the edges of a convex hull, made once in the unit of 0x11008f0.
extern template void hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::EdgeIterator::next();
