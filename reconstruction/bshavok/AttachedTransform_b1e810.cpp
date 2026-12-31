// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1e810 AttachedTransform::GetTransform
// CI hash: 0xb1e810 ?GetTransform@AttachedTransform@@QEBAXAEAUhkTransform@@M@Z
// Adapted bodies: none.
#include "AttachedTransform_b1e810.h"

// Gives the transform of the attachment point, moved on by the time that is given.
void AttachedTransform::GetTransform(hkTransform& a_out, float a_deltaTime) const
{
    if (!body && !character) {
        a_out.setIdentity();
        return;
    }
    hkTransform local;
    if (!offset) {
        local.setIdentity();
    } else {
        offset->GetTransform(local);
    }
    // NOTE: original quirk, with a character but no body the result is not written.
    if (body) {
        hkTransform transform;
        if (a_deltaTime > 0.0f) {
            hkpWorld* world = body->world;
            world->MarkForWrite();
            const float time = world->GetCurrentTime() + a_deltaTime;
            body->motion.ApproxTransformAt(time, transform);
            world->UnmarkForWrite();
        } else {
            transform = body->motion.transform;
        }
        a_out.setMul(transform, local);
    }
}
