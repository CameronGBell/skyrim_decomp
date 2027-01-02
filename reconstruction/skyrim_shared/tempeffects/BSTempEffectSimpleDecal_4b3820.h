// Source exposure: mixed (sibling source; community declarations; the executable's run-time type information; the merged units named below; the pinned image listing; the DirectXMath header of the Windows SDK).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTempEffectSimpleDecal::ClipPolygonAgainstPlane from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1641 (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1641
// BSTempEffectSimpleDecal: EXE_RTTI
// BSTempEffectSimpleDecal::ClipPolygonAgainstPlane, rejected, output, current, previous, start, end, fraction: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPlane, normal, constant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect: from gamebryo/nimain/BSTempEffect_4a98e0.h, labelled there; NiPoint3: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
// XMFLOAT4, XMVECTOR and the XM functions: Windows API names; they come with DirectXMath, a part of the Windows SDK
// a_plane, a_count, a_indices, a_vertices, a_normals, a_outIndices, a_outVertices, a_outNormals, kMaxVertices: GUESS(low); as in the merged BSTempEffectSimpleDecal_4b2960.h
// outside, plane, zero, one, distance, startDistance, startNormal, endNormal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// DirectXMath's debug checks are left out, as in a release build.
#ifndef NDEBUG
#define NDEBUG
#endif
#include <DirectXMath.h>

#include "gamebryo/nimain/BSTempEffect_4a98e0.h"
#include "gamebryo/nimain/NiPoint3_331c458.h"

struct NiPlane
{
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

// A decal that is cut out of the geometry it hits. Partial view: its own members are left out, because the static function uses none of them.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    // Cuts a polygon at one plane and returns the number of vertices left. The merged BSTempEffectSimpleDecal_4b2960.h declares it with
    // NiPoint3 and unsigned indices; the body steps over the points and normals in vectors of 16 bytes and stores -1 as an index.
    static int ClipPolygonAgainstPlane(const NiPlane& a_plane, int a_count, const std::int32_t* a_indices, const DirectX::XMVECTOR* a_vertices, const DirectX::XMVECTOR* a_normals,
        std::int32_t* a_outIndices, DirectX::XMVECTOR* a_outVertices, DirectX::XMVECTOR* a_outNormals);  // compared: 0x4b3820

    static constexpr int kMaxVertices = 12;
};
