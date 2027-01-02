// Source exposure: mixed (sibling source; community declarations; the executable's run-time type information; the merged units named in the header; the pinned image listing; the DirectXMath header of the Windows SDK).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b3820 BSTempEffectSimpleDecal::ClipPolygonAgainstPlane
// Adapted bodies: BSTempEffectSimpleDecal::ClipPolygonAgainstPlane from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1641 (CC0-1.0).
#include "BSTempEffectSimpleDecal_4b3820.h"

using namespace DirectX;

// Cuts a polygon at one plane and returns the number of vertices left. A vertex in front of the plane or on it stays; where
// an edge goes through the plane, a new vertex with the index -1 is put in.
int BSTempEffectSimpleDecal::ClipPolygonAgainstPlane(const NiPlane& a_plane, int a_count, const std::int32_t* a_indices, const XMVECTOR* a_vertices, const XMVECTOR* a_normals,
    std::int32_t* a_outIndices, XMVECTOR* a_outVertices, XMVECTOR* a_outNormals)
{
    const XMVECTOR plane = XMLoadFloat4(reinterpret_cast<const XMFLOAT4*>(&a_plane));
    const XMVECTOR zero = XMVectorZero();
    const XMVECTOR one = XMVectorSplatOne();

    bool outside[kMaxVertices];
    int  rejected = 0;
    for (int i = 0; i < a_count; ++i) {
        const XMVECTOR distance = XMVectorSplatW(XMVectorSubtract(XMVector3Dot(a_vertices[i], plane), plane));
        if (!XMVector3Equal(distance, zero) && !XMVector3Less(zero, distance)) {
            outside[i] = true;
            ++rejected;
        } else {
            outside[i] = false;
        }
    }
    if (rejected == a_count) {
        return 0;
    }

    int output = 0;
    for (int current = 0; current < a_count; ++current) {
        const int previous = current ? current - 1 : a_count - 1;
        if (outside[current]) {
            if (!outside[previous]) {
                const XMVECTOR start = a_vertices[previous];
                const XMVECTOR end = a_vertices[current];
                const XMVECTOR startDistance = XMVectorAdd(XMVector3Dot(start, plane), XMVectorReplicate(-a_plane.constant));
                const XMVECTOR fraction = XMVectorDivide(startDistance, XMVector3Dot(XMVectorSubtract(start, end), plane));
                // NOTE: original takes the two normals the other way round than the two ends, here and below.
                const XMVECTOR startNormal = a_normals[current];
                const XMVECTOR endNormal = a_normals[previous];
                a_outIndices[output] = -1;
                a_outVertices[output] = XMVectorLerpV(start, end, fraction);
                a_outNormals[output] = XMVectorLerpV(startNormal, endNormal, fraction);
                ++output;
            }
        } else {
            if (outside[previous]) {
                const XMVECTOR start = a_vertices[current];
                const XMVECTOR end = a_vertices[previous];
                const XMVECTOR startDistance = XMVectorAdd(XMVector3Dot(start, plane), XMVectorReplicate(-a_plane.constant));
                const XMVECTOR fraction = XMVectorDivide(startDistance, XMVector3Dot(XMVectorSubtract(start, end), plane));
                if (XMVector3Less(zero, fraction) && XMVector3Less(fraction, one)) {
                    const XMVECTOR startNormal = a_normals[previous];
                    const XMVECTOR endNormal = a_normals[current];
                    a_outIndices[output] = -1;
                    a_outVertices[output] = XMVectorLerpV(start, end, fraction);
                    a_outNormals[output] = XMVectorLerpV(startNormal, endNormal, fraction);
                    ++output;
                }
            }
            a_outIndices[output] = a_indices[current];
            a_outVertices[output] = a_vertices[current];
            a_outNormals[output] = a_normals[current];
            ++output;
        }
    }
    return output;
}
