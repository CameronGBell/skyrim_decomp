// Source exposure: mixed (CrashLogger PDB names and layout; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShadowLight, ShadowmapDescriptor, lightTransform, camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes, unitsPerTexel, port, cullingProcess, clearRenderTarget, isEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes, activePlanes, basePlaneStates, NiCamera, BSShaderAccumulator, BSCullingProcess, NiRect: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiRect::left, NiRect::right, NiRect::top, NiRect::bottom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cullingPlanes, unk68, unk6C, kAllPlanes, kNone: GUESS(low)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// NiPlane: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named as in the merged gamebryo/nimain/NiPlane_ef7640.h, whose own NiRefObject clashes with the one of NiPointer.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSCullingProcess;

// Only that both count their holders matters here; their real bases are left out.
class NiCamera : public NiRefObject
{
};
class BSShaderAccumulator : public NiRefObject
{
};

// A plane: its normal and its constant.
class NiPlane
{
public:
    NiPlane();  // callee at 0xef7430

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

// The six planes around what a camera sees.
class NiFrustumPlanes
{
public:
    // One bit for each plane.
    static constexpr std::uint32_t kAllPlanes = 0x3F;

    NiFrustumPlanes() : activePlanes(kAllPlanes), basePlaneStates(kAllPlanes) {}

    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// A rectangle.
template <class T>
struct NiRect
{
    NiRect() : left(0), right(0), top(0), bottom(0) {}

    T left;    // 00
    T right;   // 04
    T top;     // 08
    T bottom;  // 0C
};

// A light that throws shadows; only the record of one of its shadow maps is declared.
class BSShadowLight
{
public:
    struct ShadowmapDescriptor
    {
        static constexpr std::int32_t kNone = -1;

        ShadowmapDescriptor();  // compared: 0x155c6a0

        float                          lightTransform[4][4];  // 00
        NiPointer<NiCamera>            camera;                // 40
        NiPointer<BSShaderAccumulator> shaderAccumulator;     // 48
        std::int32_t                   cullingMode;           // 50
        std::int32_t                   renderTarget;          // 54
        std::uint32_t                  shadowmapIndex;        // 58
        NiFrustumPlanes                clipPlanes;            // 5C
        float                          unitsPerTexel;         // CC
        NiRect<std::int32_t>           port;                  // D0
        BSCullingProcess*              cullingProcess;        // E0
        bool                           clearRenderTarget;     // E8
        bool                           isEnabled;             // E9
    };
    static_assert(offsetof(ShadowmapDescriptor, clipPlanes) == 0x5C, "ShadowmapDescriptor::clipPlanes offset");
    static_assert(offsetof(ShadowmapDescriptor, cullingProcess) == 0xE0, "ShadowmapDescriptor::cullingProcess offset");
    static_assert(sizeof(ShadowmapDescriptor) == 0xF0, "ShadowmapDescriptor size");
};
