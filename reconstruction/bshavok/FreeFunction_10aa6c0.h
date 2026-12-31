// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger layouts, sibling symbol map, Fallout 4 sibling source through hkArrayOps.h and sibling similarity references through the shared mesh header; bshavok/bhkCompressedMeshShapeData_10a6150.h and bshavok/hkArrayOps.h).
// Code origin: adapted from 0x10aa4c0 (reconstruction/bshavok/FreeFunction_10aa4c0.cpp); written from the pinned image listing.
// Adapted bodies: CopyChunks from 0x10aa4c0 (reconstruction/bshavok/FreeFunction_10aa4c0.cpp).
// Chunk: GUESS(low); from bshavok/bhkCompressedMeshShapeData_10a6150.h, labelled there
// ReserveMeshArray, DestroyRange, ConstructRange: GUESS(low); helpers declared in the included bshavok/bhkCompressedMeshShapeData_10a6150.h
// hkArrayOps, CopyElements: GUESS(low); from bshavok/hkArrayOps.h, labelled there
// hkArray, _data, _size: declared and labelled in headers that the two included ones include
// CopyChunks, a_target, a_source, a_count: GUESS(low); the destination owns the copied chunks.
#pragma once

#include "bshavok/bhkCompressedMeshShapeData_10a6150.h"
#include "bshavok/hkArrayOps.h"

void CopyChunks(hkArray<Chunk>& a_target, const Chunk* a_source, int a_count);
