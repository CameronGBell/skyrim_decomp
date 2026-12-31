// Source exposure: mixed (the pinned image listing and community, sibling and symbol sources via NiTransform_3508d0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x980280 MenuTransformBlend::Start
// CI hash: 0x980280 ?Start@MenuTransformBlend@@QEAAXAEBUNiMatrix3@@AEBUNiPoint3@@M@Z
// Adapted bodies: none.
#include "MenuTransformBlend_980280.h"

// Scales all components by the reciprocal length of the quaternion.
static inline void Normalize(NiQuaternion& q)
{
    const float scale = 1.0f / std::sqrt(NiQuaternion::Dot(q, q));
    q.w *= scale;
    q.x *= scale;
    q.y *= scale;
    q.z *= scale;
}

// Sets the endpoints and selects the shorter rotation for the blend.
void MenuTransformBlend::Start(const NiMatrix3& rotation, const NiPoint3& translation, float time)
{
    duration = time;
    startTime = static_cast<float>(g_menuClock);
    from.rotation.FromRotation(node->transform.rotate);
    from.translation = node->transform.translate;
    to.rotation.FromRotation(rotation);
    to.translation = translation;
    Normalize(from.rotation);
    Normalize(to.rotation);
    if (NiQuaternion::Dot(to.rotation, from.rotation) < 0.0f) {
        to.rotation = -to.rotation;
    }
    Apply(0.0f);
}
