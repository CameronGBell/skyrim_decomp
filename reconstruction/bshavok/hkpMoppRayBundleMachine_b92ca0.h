// Source exposure: mixed (the pinned image listing; through hkpMoppBvTreeShape_b41660.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeRayBundleCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only declared there, the members are from the listing
// from, to: CRASHLOGGER_PDB(59818@2026.10.24); it gives these names to the members of hkpShapeRayCastInput
// MoppBundleRays, MoppBundleState: GUESS(low) STANDIN; only what these functions need is declared
// mask, offset, primitiveOffset, scale, unk30, ToCodeUnits, Lanes, a_start, a_end, a_from, a_to, a_offset, a_scale: GUESS(low); the offsets and sizes come with the listing
// g_masks_325b810: GUESS(low); as in bshavok/FreeFunction_bf8300.h
// kMoppUnitsPerWorldUnit, kOtherWalkFirstByte: GUESS(low)
// hkpMoppRayBundleMachine, QueryBundle, hkVector4Comparison, MoppCodeData: declared and labelled in the included headers
#pragma once

#include "bshavok/hkpMoppBvTreeShape_b41660.h"

// Four rays, one coordinate to a vector.
struct hkpShapeRayBundleCastInput
{
    hkVector4 from[3];  // 00
    hkVector4 to[3];    // 30
};

// The same four rays in the units of the code, with the rays that take part.
struct MoppBundleRays
{
    hkVector4           from[3];  // 00
    hkVector4           to[3];    // 30
    hkVector4Comparison mask;     // 60
};

// Where the walk through the code starts.
struct MoppBundleState
{
    hkVector4     offset;           // 00
    std::uint32_t primitiveOffset;  // 10
    hkVector4     scale;            // 20
    const void*   unk30;            // 30
};
static_assert(sizeof(MoppBundleState) == 0x40, "MoppBundleState size");

extern const __m128 g_masks_325b810[];  // the table of lane masks; the first one has no lane set
