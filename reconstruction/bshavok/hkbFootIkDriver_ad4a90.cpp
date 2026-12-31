// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbFootIkDriver_ad4a90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkQuaternion, vec: from bshavok/hkQuaternion_ad7100.h, labelled there
// hkVector4, quad: from bshavok/hkpCdBody_b3fce0.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xad4a90 hkbFootIkDriver::AlignToGround
// CI hash: 0xad4a90 ?AlignToGround@hkbFootIkDriver@@QEAAXAEBVhkbContext@@PEAVhkbRaycastInterface@@AEAVhkbGeneratorOutput@@AEBUhkbFootIkGains_ad4a90@@@Z
// Adapted bodies: none
#include "hkbFootIkDriver_ad4a90.h"

// Turns the model so that its up axis follows the ground under the feet.
void hkbFootIkDriver::AlignToGround(const hkbContext& a_context, hkbRaycastInterface* a_raycast, hkbGeneratorOutput& a_output, const hkbFootIkGains_ad4a90& a_gains)
{
    if (a_gains.groundRotationShare > 0.0f) {
        // First the normal of the ground, later the axis of the turn.
        // NOTE: original starts it at zero, although FindGroundNormal always writes it.
        hkVector4 direction = g_vector19ba670;
        const hkQsTransform& worldFromModel = *a_output.GetTrackData<hkQsTransform>(hkbGeneratorOutput::kWorldFromModel);
        FindGroundNormal(a_context, worldFromModel, a_raycast, direction);
        const hkVector4 modelUp = a_context.character->setup->data->modelUpMS;
        hkVector4 up;
        up.quad = Rotate(worldFromModel.rotation.vec.quad, modelUp.quad);
        Normalize3(up);
        if (!IsNear3(direction, up, 0.001f)) {
            hkQuaternion turn;
            SetShortestRotation(turn, up, direction);
            if (AngleOf(turn) > 0.0f) {
                GetAxis(turn, direction);
                Functionaa46d0(groundRotation.vec.quad.m128_f32, direction.quad.m128_f32, AngleOf(turn) * a_gains.groundRotationShare);
                hkQuaternion& rotation = a_output.GetTrackData<hkQsTransform>(hkbGeneratorOutput::kWorldFromModel)->rotation;
                SetProduct(rotation, groundRotation, rotation);
            }
        }
    }
}
