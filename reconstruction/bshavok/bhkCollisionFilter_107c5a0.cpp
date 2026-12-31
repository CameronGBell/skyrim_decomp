// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107c5a0 bhkCollisionFilter::IsChildCollisionEnabled
// CI hash: 0x107c5a0 ?IsChildCollisionEnabled@bhkCollisionFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@I@Z
// Adapted bodies: none
#include "bhkCollisionFilter_107c5a0.h"

// Inside of a list of shapes, a child of one special material counts as part of another group.
hkBool bhkCollisionFilter::IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody, const hkpShapeContainer& a_container, std::uint32_t a_key) const
{
    FilterInfo infoA(a_body.GetRoot()->collisionFilterInfo);
    FilterInfo infoB(a_collectionBody.GetRoot()->collisionFilterInfo);
    hkBool     isEnabled;
    if (a_key != 0xFFFFFFFF && infoB.GetLayer() == 30 && a_collectionBody.shape->type == 9) {
        ShapeBuffer     buffer;
        const hkpShape* child = a_container.GetChildShape(a_key, buffer);
        if (child && child->userData && child->userData->id == g_unk33376c8) {
            infoB.bits |= 0x1F00;
        }
    }
    isEnabled = AreGroupsColliding(infoA.bits, infoB.bits);
    return isEnabled;
}
