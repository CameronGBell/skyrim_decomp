// Source exposure: mixed (pinned image and community, sibling, RTTI, map and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj10ec130, Function10ec130, points, count, planes, vertices, scale, kScale: GUESS(low) STANDIN; optional conversion from three floats to a scaled four-lane point for the hull input.
// HullOutput10ec430, BuildHull_1113320, hkArray, hkVector4 and hkStridedVertices: labelled via FreeFunction_10ec430.h.
// NiPoint3: labelled via NiPoint3_2dfa60.h.
#pragma once
#include "FreeFunction_10ec430.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

struct Obj10ec130
{
    // The scale flag is argument seven. The two unused argument types are unknown.
    static void Function10ec130(const NiPoint3* points, unsigned count, hkArray<hkVector4>& planes, hkArray<hkVector4>& vertices, std::uintptr_t, std::uintptr_t, bool scale);
};
static_assert(sizeof(NiPoint3) == 12, "input point stride");
static_assert(sizeof(hkVector4) == 16, "converted point stride");
