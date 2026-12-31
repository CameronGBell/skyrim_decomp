// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape, GetNextKey, a_oldKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in bshavok/hkpCompressedMeshShape_10e5fb0.h
// IsDegenerate, g_degenerateTriangleTolerance, a_a, a_b, a_c, a_tolerance: GUESS(low); as in bshavok/hkpMeshShape_c561d0.h
// NextTriangleOf, a_chunks, a_chunk, a_index, a_winding, index, chunk, convexChunk, chunkIndex, current, winding, key, buffer, shape, bigTriangle, vertexA, vertexB, vertexC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkpCompressedMeshShape_10e5fb0.h"

hkBool       IsDegenerate(const hkVector4& a_a, const hkVector4& a_b, const hkVector4& a_c, float a_tolerance);  // callee at 0xb3e920
extern float g_degenerateTriangleTolerance;
