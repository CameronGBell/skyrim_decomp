// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger layouts, sibling symbol map, Fallout 4 sibling source through hkArrayOps.h and sibling similarity references through the shared mesh header).
// Code origin: original reconstruction from the pinned image listing using shared declarations.
// ConvexPiece, hkArray, ReserveMeshArray, DestroyRange, ConstructRange, hkArrayOps: declared and labelled in the included mesh and array headers.
// CopyConvexPieces, a_target, a_source, a_count: GUESS(low); the destination owns the copied pieces.
#pragma once

#include "bshavok/bhkCompressedMeshShapeData_10a6150.h"
#include "bshavok/hkArrayOps.h"

void CopyConvexPieces(hkArray<ConvexPiece>& a_target, const ConvexPiece* a_source, int a_count);
