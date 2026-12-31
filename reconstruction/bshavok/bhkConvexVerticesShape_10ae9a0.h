// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community and sibling symbol map declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// bhkConvexVerticesShape, bhkConvexShape, bhkConvexVerticesShapeCinfo, bhkCinfoArray, bhkCinfo, hkVector4, hkArray, NiStream, Unk_2F, Unk_2C, Unk_2B, unk08, unk18, saveLittleEndian, a_stream: declared and labelled in the included headers
// SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); old address suffix omitted
// SaveVectors, SwapArrayHeader, a_info, a_vectors, a_recordSize, created, info, vertices, planes, recordSize: GUESS(low)
#pragma once

#include "bshavok/bhkCapsuleShape_1088490.h"
#include "bshavok/bhkConvexVerticesShape_10ae460.h"

// guess: the same conversion restores the header when the record stays in use.
void SwapArrayHeader(bhkCinfo* a_info, std::int32_t a_recordSize, hkArray<hkVector4>* a_vectors);  // callee at 0x1095180
void SaveVectors(NiStream& a_stream, const hkArray<hkVector4>& a_vectors);  // callee at 0x10944a0
