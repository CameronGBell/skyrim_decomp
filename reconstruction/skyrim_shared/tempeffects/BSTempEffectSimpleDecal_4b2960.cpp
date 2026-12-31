// Source exposure: mixed (sibling source; community declarations; the executable's run-time type information; the pinned image listing; the DirectXMath header of the Windows SDK).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the facing test in front of it is drafted from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b2960 BSTempEffectSimpleDecal::ClipPolygonByPlanes
// Adapted bodies: BSTempEffectSimpleDecal::ClipPolygonByPlanes from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:209 (CC0-1.0).
#include "BSTempEffectSimpleDecal_4b2960.h"

using namespace DirectX;

// Drops a triangle that faces too far away from the decal, then cuts it at the six planes one after the other.
int BSTempEffectSimpleDecal::ClipPolygonByPlanes(FXMVECTOR a_faceNormal, std::uint32_t* a_indices, NiPoint3* a_vertices, NiPoint3* a_normals)
{
    const XMVECTOR direction = XMLoadFloat3(reinterpret_cast<const XMFLOAT3*>(&direction2));
    const XMVECTOR limit = XMVectorScale(XMVector3Length(a_faceNormal), g_decalAngleCos20b2f14);
    if (XMVector3Less(limit, XMVector3Dot(direction, a_faceNormal))) {
        std::uint32_t clippedIndices[kMaxVertices];
        NiPoint3      clippedVertices[kMaxVertices];
        NiPoint3      clippedNormals[kMaxVertices];

        int count = ClipPolygonAgainstPlane(planes[0], 3, a_indices, a_vertices, a_normals, clippedIndices, clippedVertices, clippedNormals);
        if (count) {
            count = ClipPolygonAgainstPlane(planes[1], count, clippedIndices, clippedVertices, clippedNormals, a_indices, a_vertices, a_normals);
            if (count) {
                count = ClipPolygonAgainstPlane(planes[2], count, a_indices, a_vertices, a_normals, clippedIndices, clippedVertices, clippedNormals);
                if (count) {
                    count = ClipPolygonAgainstPlane(planes[3], count, clippedIndices, clippedVertices, clippedNormals, a_indices, a_vertices, a_normals);
                    if (count) {
                        count = ClipPolygonAgainstPlane(planes[5], count, a_indices, a_vertices, a_normals, clippedIndices, clippedVertices, clippedNormals);
                        if (count) {
                            count = ClipPolygonAgainstPlane(planes[4], count, clippedIndices, clippedVertices, clippedNormals, a_indices, a_vertices, a_normals);
                        }
                    }
                }
            }
        }
        return count;
    }
    return 0;
}
