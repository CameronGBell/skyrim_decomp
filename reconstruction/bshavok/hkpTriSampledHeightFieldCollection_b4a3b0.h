// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB class name, executable RTTI and community declarations through hkpSimpleMeshShape_11280c0.h).
// Code origin: original reconstruction from the pinned image listing.
// hkpTriSampledHeightFieldCollection_b4a3b0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// heightfield, childSize, radius, unk40, triangleExtrusion, a_heightfield, a_radius: GUESS(low); member names follow hkpTriSampledHeightFieldCollection_b4a890.h, whose partial view lacks the collection base and array
// hkpShapeCollection, hkpShape, hkVector4, EmptyArray: declared and labelled through the included bshavok/hkpSimpleMeshShape_11280c0.h
#pragma once

#include "bshavok/hkpSimpleMeshShape_11280c0.h"

struct hkpTriSampledHeightFieldCollection_b4a3b0 : hkpShapeCollection
{
    hkpTriSampledHeightFieldCollection_b4a3b0(const hkpShape* a_heightfield, float a_radius);

    const hkpShape*           heightfield;        // 30
    std::int32_t              childSize;          // 38
    float                     radius;             // 3C
    EmptyArray<std::uint16_t> unk40;              // 40
    hkVector4                 triangleExtrusion;  // 50
};
static_assert(sizeof(hkpTriSampledHeightFieldCollection_b4a3b0) == 0x60, "height field collection size");
