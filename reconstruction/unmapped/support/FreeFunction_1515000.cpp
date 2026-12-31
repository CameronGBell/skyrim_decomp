// Source exposure: mixed (community headers; public Fallout 4 and Fallout 3 siblings and CrashLogger names via project units; the pinned image listing).
// Code origin: original culling result handling with the occluder walk adapted from bsshader/FreeFunction_1514e70.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1515000 BoundColor_1515000
// Adapted bodies: occluder walk via bsshader/FreeFunction_1514e70.cpp from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_a_o2.cpp:790 (CC0-1.0).
#include "FreeFunction_1515000.h"

// Test the view frustum, use scene occluders for untested bounds, and return the color for the resulting visibility.
NiColorA& BoundColor_1515000(NiColorA& output, OccluderCuller1514e70& a_culler, MultiBound1514e70* a_bound)
{
    const bool inFrustum = a_bound->data->WithinFrustum(a_culler.planes);
    auto* shape = a_bound->data;
    if (shape->cullResult == BSMBCullResult::kCullUntested) {
        const auto& viewPoint = a_culler.camera->world.translate;
        bool visible = true;
        auto* item = g_shadowSceneNode20d68b0->portalGraph->firstOccluder;
        while (item && visible) {
            // Advance the cursor before processing the current entry.
            auto& entry = item->occluder;
            item = item->next;
            auto* occluder = entry;
            if (!occluder) {
                continue;
            }

            const bool isPlane = occluder->IsPlane();
            const auto state = occluder->visibility;
            if (isPlane) {
                auto* plane = static_cast<OccluderPlane1514e70*>(occluder);
                bool active = state != Occluder1514e70::kNotVisible;
                if (state == Occluder1514e70::kUntested) {
                    active = plane->InsidePlanes(a_culler.camera->world.translate);
                    active &= plane->TestViewPosition(viewPoint);
                    plane->visibility = active ? Occluder1514e70::kVisible : Occluder1514e70::kNotVisible;
                }
                if (active) {
                    plane->BuildFrustumPlanes(viewPoint);
                    if (shape->CompletelyWithinFrustum(plane->frustumPlanes)) {
                        visible = false;
                    }
                }
            } else {
                auto* box = static_cast<OccluderBox1514e70*>(occluder);
                bool active = state != Occluder1514e70::kNotVisible;
                if (state == Occluder1514e70::kUntested) {
                    active = box->IsPotentiallyVisible(*a_culler.camera, a_culler.planes);
                    if (active) {
                        active = box->BuildFrustumPlanes(*a_culler.camera);
                    }
                    box->visibility = active ? Occluder1514e70::kVisible : Occluder1514e70::kNotVisible;
                }
                if (active && shape->CompletelyWithinFrustum(box->frustumPlanes[0]) &&
                    shape->CompletelyWithinFrustum(box->frustumPlanes[1])) {
                    visible = false;
                }
            }
        }

        shape = a_bound->data;
        if (inFrustum) {
            if (visible) {
                return shape->SetCullResult(BSMBCullResult::kCullVisible, output);
            }
            return shape->SetCullResult(BSMBCullResult::kCullOccluded, output);
        }
        return shape->SetCullResult(BSMBCullResult::kCullCulled, output);
    }
    output = g_boundColors_1515000[static_cast<std::int32_t>(shape->cullResult)];
    return output;
}
