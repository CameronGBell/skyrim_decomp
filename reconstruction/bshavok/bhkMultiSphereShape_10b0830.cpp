// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, executable RTTI, community declarations, CrashLogger PDB names, 2013 map names and Fallout 4 PDB names through bhkMultiSphereShape_10b08c0.h).
// Code origin: original reconstruction from the listing, following the shared shape overrides in bhkConvexVerticesShape_10ae400.cpp and bhkConvexTranslateShape_10add10.cpp.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x10b0830 bhkMultiSphereShape_10b0830::CopyMembers
// Adapted bodies: none.
#include "bhkMultiSphereShape_10b0830.h"

// Scale each sphere's center and radius before copying the base shape.
void bhkMultiSphereShape_10b0830::CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning)
{
    {
        bool created;
        auto* info = static_cast<bhkMultiSphereShapeCinfo*>(Unk_2F(created));
        const float scale = a_cloning.scaleX;
        if (scale != 1.0f) {
            for (std::ptrdiff_t i = info->spheres._size; i != 0;) {
                hkVector4& sphere = info->spheres._data[--i];
                auto& lanes = reinterpret_cast<__m128&>(sphere.quad);
                // The three center coordinates and the radius share one scale.
                lanes = _mm_mul_ps(_mm_set1_ps(scale), lanes);
            }
        }
    }
    bhkShape::CopyMembers(a_clone, a_cloning);
}
