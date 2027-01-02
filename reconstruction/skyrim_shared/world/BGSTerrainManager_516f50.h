// Source exposure: mixed (community headers and bodies; sibling sources only through the included header; merged units named below; the pinned image listing).
// Code origin: the body is drafted from the pinned image listing; the two operators of NiPoint2 follow the cited community bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint2::operator+ and NiPoint2::operator* from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_2_f2.cpp:37 resembles NiPoint2::operator+ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_6_f2_mnipoint3ops-nipoint3.cpp:19 resembles NiPoint2::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSTerrainManager, NiPoint2, NiFrustum, NiCamera, BSSceneGraph, SceneGraph, cameraFOV, worldToCam, viewFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiAVObject, NiNode, NiPointer: from gamebryo/nimain/NiNode_ee1d60.h, labelled there
// BGSTerrainManager::Function516f50: GUESS(low); as in the merged bsmain/TES_1a97b0.h
// g_worldSceneGraph3230740: GUESS(low); as in the merged bsmain/Main_657c90.h
// a_x, a_y, a_rhs, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTerrainManager::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stands for the gap that starts there
// unk128, viewCorners, a_camera: GUESS(low)
// kDegreesToHalfRadians, nearDistance, farDistance, slope, position, ahead, side, nearWidth, farWidth, nearCenter, farCenter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1d60.h"

// A point or a direction on the map.
struct NiPoint2
{
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    NiPoint2 operator+(const NiPoint2& a_rhs) const { return NiPoint2(x + a_rhs.x, y + a_rhs.y); }
    NiPoint2 operator*(float a_scalar) const { return NiPoint2(x * a_scalar, y * a_scalar); }

    float x;  // 0
    float y;  // 4
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// The view volume of a camera.
struct NiFrustum
{
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

// Partial view: the members up to the view volume.
class NiCamera : public NiAVObject
{
public:
    float     worldToCam[4][4];  // 110
    NiFrustum viewFrustum;       // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");

// Partial view: the members up to the camera angle.
class BSSceneGraph : public NiNode
{
public:
    std::uint8_t unk128[0x14];  // 128
    float        cameraFOV;     // 13C
};
static_assert(offsetof(BSSceneGraph, cameraFOV) == 0x13C, "BSSceneGraph::cameraFOV offset");

class SceneGraph : public BSSceneGraph
{
};

// Keeps the distant land of a world. Partial view: the members after the corners are left out.
class BGSTerrainManager
{
public:
    // Notes the four corners of the land that the camera looks at.
    void Function516f50(NiCamera* a_camera);  // compared: 0x516f50

    std::uint8_t unk00[0x38];     // 00
    NiPoint2     viewCorners[4];  // 38
};
static_assert(offsetof(BGSTerrainManager, viewCorners) == 0x38, "BGSTerrainManager::viewCorners offset");

extern NiPointer<SceneGraph> g_worldSceneGraph3230740;  // rva: 0x3230740
