// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfe5010 BSMultiBoundAABB::TestOcclusionShape
// Adapted bodies: none.
#include "BSMultiBoundAABB_fe5010.h"

// Tests the axis-aligned bounding box against an occlusion plane or box frustum and marks it culled when completely occluded.
bool BSMultiBoundAABB::TestOcclusionShape(void* a_arg2, AabbCullingProcess* a_culler, AabbOcclusionShape* a_shape)
{
    if (a_culler->mode30198 == 1u || a_culler->mode30198 == 3u) {
        return true;
    }

    if (a_shape == nullptr) {
        return true;
    }

    if (a_shape->IsPlane()) {
        if (a_shape->status40 == 0u) {
            const bool ok = a_shape->ComputePlane(a_culler->camera18->posA0);
            a_shape->status40 = ok ? 1u : 3u;
            if (!ok) {
                return true;
            }
        } else if (a_shape->status40 != 1u) {
            return true;
        }
        const void* frustum = a_shape->GetFrustum(a_arg2);
        if (TestFrustum(frustum)) {
            cullResult10 = 2u;
            return false;
        }
    } else {
        if (a_shape->status40 == 0u) {
            const bool ok = a_shape->ComputeBox(a_culler->camera18, &a_culler->field3C);
            a_shape->status40 = ok ? 1u : 3u;
            if (!ok) {
                return true;
            }
        } else if (a_shape->status40 != 1u) {
            return true;
        }
        a_shape->UpdateBox(a_culler->camera18);
        if (TestFrustum(a_shape->frustum54) && TestFrustum(a_shape->frustumC4)) {
            cullResult10 = 2u;
            return false;
        }
    }

    return true;
}
