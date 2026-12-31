// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp. The descriptor and rectangle constructors are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// lightTransform, camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes, unitsPerTexel, port, cullingProcess, clearRenderTarget, isEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowmapDescriptor_155da30: CRASHLOGGER_PDB(59818@2026.10.24); the PDB type ShadowmapDescriptor, suffixed because other units declare that name with another body
// ShadowmapPort_155da30, left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24); the PDB type NiRect<int>, suffixed for the same reason
// ShadowmapDescriptorArray_155da30: GUESS(low); a partial view of the BSTArray of shadow map descriptors in BSShadowLight
// ConstructDefaultItems, aiStart, aiCount: SIBLING(fo4-private@1b765c70, author-permission); the PDB list calls the function ConstructRange
// ShadowmapDescriptor_155da30(), ShadowmapPort_155da30(): GUESS(low); the default values are measured in the pinned image
// NiPointer, NiCamera, BSShaderAccumulator, BSCullingProcess: from gamebryo/nimain/BSParabolicCullingProcess_1587230.h, labelled there
// FrustumPlanes_ff9930: from unmapped/support/FrustumPlanesArray_ff9930.h, labelled there
// data: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "gamebryo/nimain/BSParabolicCullingProcess_1587230.h"
#include "unmapped/support/FrustumPlanesArray_ff9930.h"

// The part of the shadow map that a light renders into.
struct ShadowmapPort_155da30
{
    ShadowmapPort_155da30() : left(0), right(0), top(0), bottom(0) {}

    std::int32_t left;    // 00
    std::int32_t right;   // 04
    std::int32_t top;     // 08
    std::int32_t bottom;  // 0C
};
static_assert(sizeof(ShadowmapPort_155da30) == 0x10, "ShadowmapPort_155da30 size");

// One shadow map of a light: its camera, its render target and its clip planes.
struct ShadowmapDescriptor_155da30
{
    // No culling mode and no render target are chosen yet; the map itself starts enabled.
    ShadowmapDescriptor_155da30()
        : cullingMode(0xFFFFFFFF), renderTarget(-1), shadowmapIndex(0), unitsPerTexel(0.0f), cullingProcess(nullptr),
          clearRenderTarget(false), isEnabled(true)
    {
    }

    float                          lightTransform[4][4];  // 00
    NiPointer<NiCamera>            camera;                // 40
    NiPointer<BSShaderAccumulator> shaderAccumulator;     // 48
    std::uint32_t                  cullingMode;           // 50
    std::int32_t                   renderTarget;          // 54
    std::uint32_t                  shadowmapIndex;        // 58
    FrustumPlanes_ff9930           clipPlanes;            // 5C
    float                          unitsPerTexel;         // CC
    ShadowmapPort_155da30          port;                  // D0
    BSCullingProcess*              cullingProcess;        // E0
    bool                           clearRenderTarget;     // E8
    bool                           isEnabled;             // E9
};
static_assert(sizeof(ShadowmapDescriptor_155da30) == 0xF0, "ShadowmapDescriptor_155da30 size");

// Partial view of the descriptor array: the storage pointer.
struct ShadowmapDescriptorArray_155da30
{
    void ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount);

    ShadowmapDescriptor_155da30* data;  // 00
};
