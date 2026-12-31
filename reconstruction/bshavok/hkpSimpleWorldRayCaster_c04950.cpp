// Source exposure: mixed (pinned image listing and its run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map names and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing; the steps follow hkpWorldRayCaster_c04fa0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc04950 hkpSimpleWorldRayCaster::AddBroadPhaseHandle
// Adapted bodies: none.
#include "hkpSimpleWorldRayCaster_c04950.h"

// Casts the ray at one object of the broad phase and reports how far it can still travel.
float hkpSimpleWorldRayCaster::AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex)
{
    auto* handle = static_cast<const hkpTypedBroadPhaseHandle*>(a_handle);
    // The handle carries a signed byte displacement back to its owning collidable.
    auto* body = reinterpret_cast<const hkpCollidable*>(reinterpret_cast<std::uintptr_t>(handle) + handle->ownerOffset);
    auto* shape = body->shape;
    if (shape) {
        if (filter->IsCollisionEnabled(input[a_castIndex], *body)) {
            const auto* transform = body->motion;
            shapeInput.from.quad = ToLocal(*transform, input[a_castIndex].from);
            shapeInput.to.quad = ToLocal(*transform, input[a_castIndex].to);
            shapeInput.collisionFilterInfo = input[a_castIndex].filterInfo;
            const hkBool hit = shape->CastRayImpl(shapeInput, *result);
            if (hit) {
                result->rootCollidable = body;
                const __m128 normal = result->normal;
                result->normal = transform->Rotate(normal);
            }
        }
    }
    return result->hitFraction;
}
