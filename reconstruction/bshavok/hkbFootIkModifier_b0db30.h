// Source exposure: mixed (the pinned image listing and its run-time type information; through hkQuaternion_ad7100.h, hkbContext_ad4a90.h and FreeFunction_3fa250.h, the sources named there; unmapped/support/FreeFunction_aa46d0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkModifier_b0db30: EXE_RTTI STANDIN; hkbFootIkModifier as far as these functions need it; the merged classes of that name stand on other headers
// hkbRaycastInterface, unk00, AlignToGround, FindGroundNormal, a_context, a_raycast, a_output, a_share, a_worldFromModel, a_normal, direction, worldFromModel, modelUp, up, turn, rotation: GUESS(low)
// hkQuaternion, vec, hkVector4, quad: from bshavok/hkQuaternion_ad7100.h and bshavok/hkpCdBody_b3fce0.h, labelled there
// alignWithGroundRotation: GUESS(low); the merged bshavok/hkbFootIkModifier_b0ad40.h has a rotation of this name at the same offset
// character, data, g_vector19ba670, hkQsTransform, hkbContext, hkbGeneratorOutput, kWorldFromModel, modelUpMS, setup: from bshavok/hkbContext_ad4a90.h, labelled there
// FitDirection, a_points, a_numPoints, a_forward, a_up, a_direction: GUESS(low)
// AngleOf, GetAxis, IsNear3, Normalize3, Rotate, SetProduct, SetShortestRotation: from bshavok/FreeFunction_3fa250.h, labelled there
// Functionaa46d0: from unmapped/support/FreeFunction_aa46d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQuaternion_ad7100.h"
#include "../unmapped/support/FreeFunction_aa46d0.h"
#include "hkbContext_ad4a90.h"
#include "FreeFunction_3fa250.h"

class hkbRaycastInterface;

class hkbFootIkModifier_b0db30
{
public:
    // Turns the model so that its up axis follows the ground under the feet.
    void AlignToGround(const hkbContext& a_context, hkbRaycastInterface* a_raycast, hkbGeneratorOutput& a_output, float a_share);  // compared: 0xb0db30
    // The direction in the plane of two axes that fits a set of points best; false when the points do not give one.
    bool FitDirection(const hkVector4* a_points, std::int32_t a_numPoints, const hkVector4& a_forward, const hkVector4& a_up, hkVector4& a_direction);  // compared: 0xb0f310
    void FindGroundNormal(const hkbContext& a_context, const hkQsTransform& a_worldFromModel, hkbRaycastInterface* a_raycast, hkVector4& a_normal);  // callee at 0xb0de50

    std::uint8_t unk00[0xB0];              // 00
    hkQuaternion alignWithGroundRotation;  // B0
};
static_assert(offsetof(hkbFootIkModifier_b0db30, alignWithGroundRotation) == 0xB0, "alignWithGroundRotation offset");
