// Source exposure: mixed (the pinned image listing; through hkpMoppBvTreeShape_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppRayBundleMachine: GUESS(low) STANDIN; only what these functions need is declared
// QueryBundle, QueryBundleOnCode, MoppBundleRays, MoppBundleState, a_state, a_data, a_rays, a_depth, unk00, code, inverseScale, input, to, from, hits, unkB0, output, unkC8, container, unkE0: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include "hkpMoppBvTreeShape_b413f0.h"

struct MoppBundleRays;
struct MoppBundleState;

// Runs the code of a tree with four rays at once. The members are named after what the callee stores in them.
class hkpMoppRayBundleMachine
{
public:
    hkVector4Comparison QueryBundle(const hkpShapeContainer* a_container, const MoppCodeData* a_code, const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask);  // compared: 0xb92ca0
    // Walks the code from one state.
    void QueryBundleOnCode(const MoppBundleState& a_state, const std::uint8_t* a_data, const MoppBundleRays& a_rays, std::int32_t a_depth);  // callee at 0xb92e60

    std::uint8_t                      unk00[0x18];   // 00
    const MoppCodeData*                code;          // 18
    hkVector4                         inverseScale;  // 20
    const hkpShapeRayBundleCastInput* input;         // 30
    hkVector4                         to[3];         // 40
    hkVector4                         from[3];       // 70
    hkVector4Comparison               hits;          // A0
    hkVector4                         unkB0;         // B0
    hkpShapeRayBundleCastOutput*      output;        // C0
    std::uint8_t                      unkC8[0x10];   // C8
    const hkpShapeContainer*          container;     // D8
    std::int32_t                      unkE0;         // E0
};
static_assert(sizeof(hkpMoppRayBundleMachine) == 0xF0, "hkpMoppRayBundleMachine size");
