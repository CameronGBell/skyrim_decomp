// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkArrayOps.h, the sources named there; bshavok/VectorLanes_aa2540.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xba1790 AddUprightSurface
// CI hash: 0xba1790 ?AddUprightSurface@@YA_NMAEBUhkVector4@@HAEAU?$hkArray@UhkpSurfaceConstraintInfo@@@@@Z
// Adapted bodies: none
// cosine, slope, added: GUESS(low)
// VectorLanes, Dot3, Normalized3: from bshavok/VectorLanes_aa2540.h, labelled there
#include "FreeFunction_ba1790.h"
#include "VectorLanes_aa2540.h"

// Adds a wall for a slope that is too steep: a copy of the surface, turned upright. Walls and slopes within the limit add nothing.
bool AddUprightSurface(float a_limit, const hkVector4& a_up, std::int32_t a_index, hkArray<hkpSurfaceConstraintInfo>& a_surfaces)
{
    const float cosine = VectorLanes::Dot3(a_surfaces._data[a_index].plane.quad, a_up.quad);
    if (cosine > 0.01f && cosine < a_limit) {
        hkArrayOps::ReserveOne(a_surfaces);
        hkpSurfaceConstraintInfo& added = a_surfaces._data[a_surfaces._size++];
        const hkpSurfaceConstraintInfo& slope = a_surfaces._data[a_index];
        added.plane.quad = slope.plane.quad;
        added.velocity.quad = slope.velocity.quad;
        added.staticFriction = slope.staticFriction;
        added.extraUpStaticFriction = slope.extraUpStaticFriction;
        added.extraDownStaticFriction = slope.extraDownStaticFriction;
        added.dynamicFriction = slope.dynamicFriction;
        added.priority = slope.priority;
        added.plane.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-cosine), a_up.quad), added.plane.quad);  // takes out the part along the up direction, all lanes at once
        added.plane.quad = VectorLanes::Normalized3(added.plane.quad);
        return true;
    }
    return false;
}
