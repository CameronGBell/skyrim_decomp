// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpMoppBvTreeShape_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape_b36930: EXE_RTTI STANDIN; hkpShape, whose table names the function, with the slots that the shared declaration leaves out; the generated CrashLogger name list has CastRayBundleImpl of hkMoppBvTreeShapeBase for this address, but the run-time type information puts it in the table of hkpShape itself
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, CastRay, CastRayWithCollector, CastRayBundle: GUESS(low); as in hkpMoppBvTreeShape_b413f0.h
// hkpShapeRayBundleCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only declared there, the members are from the listing
// from, to: CRASHLOGGER_PDB(59818@2026.10.24); it gives these names to the members of hkpShapeRayCastInput
// filterInfo: GUESS(low); as in hkpMoppBvTreeShape_b413f0.h
// rayShapeCollectionFilter: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); there a member of hkpShapeRayCastInput
// g_masks_325b810, a_input, a_output, a_mask, a_body, a_collector: GUESS(low)
#pragma once

#include "bshavok/hkpMoppBvTreeShape_b413f0.h"

// Four rays, one coordinate to a vector.
struct hkpShapeRayBundleCastInput
{
    hkVector4                          from[3];                   // 00
    hkVector4                          to[3];                     // 30
    std::uint32_t                      filterInfo;                // 60
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 68
};
static_assert(offsetof(hkpShapeRayBundleCastInput, rayShapeCollectionFilter) == 0x68, "hkpShapeRayBundleCastInput::rayShapeCollectionFilter offset");

extern const __m128 g_masks_325b810[];  // data at 0x325b810, as in FreeFunction_bf8300.h; a mask for each choice of the four lanes

// What a shape does by itself when several rays are cast at once.
class hkpShape_b36930 : public hkpShape
{
public:
    virtual void                Unk01();  // 01
    virtual void                Unk02();  // 02
    virtual void                Unk03();  // 03
    virtual void                Unk04();  // 04
    virtual void                Unk05();  // 05
    virtual void                Unk06();  // 06
    virtual void                Unk07();  // 07
    virtual hkBool              CastRay(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;                                                       // 08
    virtual void                CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const;                 // 09
    virtual hkVector4Comparison CastRayBundle(const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask) const;  // 0A, compared: 0xb36930
};
