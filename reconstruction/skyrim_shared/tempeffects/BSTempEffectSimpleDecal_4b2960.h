// Source exposure: mixed (sibling source; community declarations, also through merged headers; the executable's run-time type information; the pinned image listing; the DirectXMath header of the Windows SDK).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the facing test in front of it is drafted from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:209
// BSTempEffectSimpleDecal: EXE_RTTI
// BSTempEffectSimpleDecal::ClipPolygonByPlanes, BSTempEffectSimpleDecal::ClipPolygonAgainstPlane: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPlane, normal, constant, direction2, planes, origin1, direction1, origin2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect: from gamebryo/nimain/BSTempEffect_4a98e0.h, labelled there; NiPoint3: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
// XMFLOAT3, XMVECTOR, FXMVECTOR and the XM functions: Windows API names; they come with DirectXMath, a part of the Windows SDK
// unk30, unkF8, kMaxVertices, g_decalAngleCos20b2f14, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// DirectXMath's debug checks are left out, as in a release build.
#ifndef NDEBUG
#define NDEBUG
#endif
#include <DirectXMath.h>

#include "../../gamebryo/nimain/BSTempEffect_4a98e0.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"

struct NiPlane
{
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};

// The cosine of the steepest angle between a decal and a face it is drawn on.
extern float g_decalAngleCos20b2f14;  // rva: 0x20b2f14

// A decal that is cut out of the geometry it hits. Partial view.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    // Cuts a triangle to the box of the decal, in place. Returns the number of vertices left, or 0.
    int ClipPolygonByPlanes(DirectX::FXMVECTOR a_faceNormal, std::uint32_t* a_indices, NiPoint3* a_vertices, NiPoint3* a_normals);  // compared: 0x4b2960

    static constexpr int kMaxVertices = 12;

    std::uint8_t unk30[0x38];  // 030
    NiPoint3     origin1;      // 068
    NiPoint3     direction1;   // 074
    NiPoint3     origin2;      // 080
    NiPoint3     direction2;   // 08C
    NiPlane      planes[6];    // 098
    std::uint8_t unkF8[0xE8];  // 0F8

private:
    // Cuts a polygon at one plane and returns the number of vertices left.
    static int ClipPolygonAgainstPlane(const NiPlane& a_plane, int a_count, const std::uint32_t* a_indices, const NiPoint3* a_vertices, const NiPoint3* a_normals,
        std::uint32_t* a_outIndices, NiPoint3* a_outVertices, NiPoint3* a_outNormals);  // callee at 0x4b3820
};
static_assert(offsetof(BSTempEffectSimpleDecal, planes) == 0x98, "BSTempEffectSimpleDecal::planes offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal size");
