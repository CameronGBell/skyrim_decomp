// Source exposure: mixed (community headers and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShadowSceneNode, BGSTerrainManager, TESWorldSpace, TES: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TES::Function1a2610: GUESS(low); as in the merged unit bsscript/ConsoleFunctions_36ee80.cpp
// Function382940, a_mode, on, node, ShadowSceneNode::unk00, g_shadowSceneNode20d68b0, g_tes32303b8, g_object3203538, g_flag20d6b7c, g_flag31dff68, g_debugMode: GUESS(low)
// ShadowSceneNode::wireframe, ShadowSceneNode::opaqueWireframe: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_6a30c0.h"

// The scene root with the lights; only the two bytes this function writes are declared.
class ShadowSceneNode
{
public:
    std::uint8_t unk00[0x21A];  // 000
    bool         wireframe;        // 21A
    bool         opaqueWireframe;  // 21B
};
static_assert(offsetof(ShadowSceneNode, opaqueWireframe) == 0x21B, "ShadowSceneNode::opaqueWireframe offset");

class BGSTerrainManager;

class TESWorldSpace
{
public:
    BGSTerrainManager* GetWorldTerrainManager();  // callee at 0x30db20
};

class TES
{
public:
    TESWorldSpace* Function1a2610();  // callee at 0x1a2610
};

extern ShadowSceneNode*  g_shadowSceneNode20d68b0;  // data at 0x20d68b0
extern TES*              g_tes32303b8;              // data at 0x32303b8
extern NiPointer<NiNode> g_object3203538;           // data at 0x3203538
extern bool              g_flag20d6b7c;             // data at 0x20d6b7c
extern bool              g_flag31dff68;             // data at 0x31dff68
extern std::int32_t      g_debugMode;               // data at 0x20d6974

void Function382940(std::int32_t a_mode);  // compared: 0x382940
