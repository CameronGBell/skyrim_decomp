// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB, sibling symbol map names and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc04fa0 hkpWorldRayCaster::AddBroadPhaseHandle
// Adapted bodies: none.
#include "hkpWorldRayCaster_c04fa0.h"

// Test the selected ray in the shape's frame and report how far it can still travel.
float hkpWorldRayCaster::AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex)
{
    auto* handle = static_cast<const hkpTypedBroadPhaseHandle*>(a_handle);
    // The handle carries a signed byte displacement back to its owning collidable.
    auto* body = reinterpret_cast<const hkpCollidable*>(reinterpret_cast<std::uintptr_t>(handle) + handle->ownerOffset);
    auto* shape = body->shape;
    // Each cast selects a collector by its byte stride, which may be zero for a shared collector.
    auto* hit = reinterpret_cast<hkpRayHitCollector*>(reinterpret_cast<std::uintptr_t>(collector) + collectorStriding * a_castIndex);
    if (shape) {
        const auto& ray = input[a_castIndex];
        if (rayFilter->IsCollisionEnabled(ray, *body)) {
            const auto* transform = body->motion;
            shapeInput.from.quad = transform->Local(input->from);
            shapeInput.to.quad = transform->Local(ray.to);
            shapeInput.collisionFilterInfo = ray.filterInfo;
            shape->CastRayWithCollectorImpl(shapeInput, *body, *hit);
        }
    }
    return hit->earlyOutHitFraction;
}
