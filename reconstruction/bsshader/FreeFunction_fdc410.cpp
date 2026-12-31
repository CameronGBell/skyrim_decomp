// Source exposure: mixed (the pinned image listing; community declarations; through gamebryo/nimain/NiPoint3_f23b90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfdc410 SetRelativeClipPlanes
// CI hash: 0xfdc410 ?SetRelativeClipPlanes@@YAXAEBUNiFrustumPlanes@@AEBVNiPoint3@@@Z
// Adapted bodies: none
#include "FreeFunction_fdc410.h"

// Copies the planes, then measures the active ones of the first two from a_origin and puts the other four through it.
void SetRelativeClipPlanes(const NiFrustumPlanes& a_planes, const NiPoint3& a_origin)
{
    g_points332de60 = a_planes;
    for (std::uint32_t i = 0; i < 2; ++i) {
        if (a_planes.activePlanes & (1u << i)) {
            g_points332de60.cullingPlanes[i].constant = a_planes.cullingPlanes[i].constant -
                                                        (a_planes.cullingPlanes[i].normal.x * a_origin.x +
                                                         a_planes.cullingPlanes[i].normal.y * a_origin.y +
                                                         a_planes.cullingPlanes[i].normal.z * a_origin.z);
        }
    }
    for (std::uint32_t i = 2; i < 6; ++i) {
        g_points332de60.cullingPlanes[i].constant = 0.0f;
    }
}
