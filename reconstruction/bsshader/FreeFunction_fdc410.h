// Source exposure: mixed (the pinned image listing; community declarations; through gamebryo/nimain/NiPoint3_f23b90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the two plane classes follow the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPlane, normal, constant, NiFrustumPlanes, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetRelativeClipPlanes, a_planes, a_origin, i: GUESS(low)
// g_points332de60: GUESS(low) STANDIN; the name of unmapped/static/PointSet_e8180.h, typed here as the planes that the function writes
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

struct NiPlane
{
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};

struct NiFrustumPlanes
{
    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

extern NiFrustumPlanes g_points332de60;  // data at 0x332de60

// Keeps the planes for later use, with the first two measured from a_origin and the other four through it.
void SetRelativeClipPlanes(const NiFrustumPlanes& a_planes, const NiPoint3& a_origin);  // compared: 0xfdc410
