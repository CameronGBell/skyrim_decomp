// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names, through bshavok/bhkCharacterController_1063e80.h, and the other sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c9ca0 bhkQuadOrientationController::UpdatePoints10c9ca0
// CI hash: 0x10c9ca0 ?UpdatePoints10c9ca0@bhkQuadOrientationController@@UEAAXPEAVbhkCharacterController@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "bhkQuadOrientationController_10c9ca0.h"

// Two points lie at the ends of one axis of the character, two at the ends of the other. Their height depends on whether its shape is a list.
void bhkQuadOrientationController::UpdatePoints10c9ca0(bhkCharacterController* a_controller)
{
    float                 height = a_controller->radius;
    const float           halfHeight = a_controller->height * 0.5f;
    const float           back = -(halfHeight - height);
    const float           front = halfHeight - height;
    hkpWorldObject* const body = a_controller->GetWorldObject();
    hkpShapeType          type = hkpShapeType::kInvalid;
    if (body) {
        const ReadLock10c9ca0 lock(body->GetWorld());
        const hkpShape*       shape = body->GetCollidable()->GetShape();
        if (shape->type == hkpShapeType::kMOPP) {
            shape = static_cast<const hkpMoppShape10c9ca0*>(shape)->childShape;
        }
        type = shape->type;
    }
    if (type != hkpShapeType::kList) {
        height = a_controller->radius * -0.5f;
    }

    hkTransform transform;
    a_controller->GetTransformImpl(transform);
    hkVector4 point;
    point.SetQuad(_mm_setr_ps(0.0f, front, height, 0.0f));  // the four lanes at once, first one first
    for (std::uint32_t i = 0; i < kPointsPerPair; ++i) {
        SetTransformedPosition(points[i], transform, point);
        points[i](2) = points[i](2) + a_controller->unk30C;
        point(1) = back;
    }
    point.SetQuad(_mm_setr_ps(back, 0.0f, height, 0.0f));  // the four lanes at once, first one first
    for (std::uint32_t i = kPointsPerPair; i < kNumPoints; ++i) {
        SetTransformedPosition(points[i], transform, point);
        points[i](2) = points[i](2) + a_controller->unk30C;
        point(0) = front;
    }
}
