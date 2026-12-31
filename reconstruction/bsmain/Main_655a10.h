// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; a sibling body named in the header, found by the origin check after drafting; the pinned image listing; bscore/AutoMemContext.h, contrib_bsshaderaccumulator/BSShaderAccumulator.h, gamebryo/nimain/HighActorCuller_73c350.h, gamebryo/nimain/NiNode_ee1330.h, gamebryo/nimain/NiPointer.h, bscore/MemoryManager.h, unmapped/leaves/Unk14ec000_14ec000.h, unmapped/support/GrassManager_208c20.h, bsshader/BSShaderManager_14ec290.h, bsmain/Main.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142800000_e_f4_mbstarray-nipoint3copy.cpp:174 (similar body: BSFogProperty::operatornew, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// 0x655a10 Main::Function655a10
// Adapted bodies: none
// SceneGraph: EXE_RTTI STANDIN; gamebryo/nimain/SceneGraph.h and SceneGraph_665640.h derive it from a BSSceneGraph of their own, not from NiNode, and the second declares the constructor without the three arguments passed here
// ShadowSceneNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no merged header declares its constructor, and bsshader/ShadowSceneNode.h declares NiRefObject again
// BSClearZNode: EXE_RTTI STANDIN; unmapped/support/BSClearZNode_1563b90.h declares the constructor on a BSClearZNodeBase, not on NiNode, so AttachChild and SetName are out of reach there
// BSParticleSystemManager: EXE_RTTI STANDIN; unmapped/support/BSParticleSystemManager_fef480.h declares the constructor on a NiNode_fef480 of its own, not on NiNode
// BSFogProperty: EXE_RTTI STANDIN; gamebryo/nimain/BSFogProperty_155c300.h declares the constructor but includes NiObjectNET.h, which declares NiRefObject again, and BSFogProperty_155c410.h has no base and so no reference count
// SceneGraph::SceneGraph, ShadowSceneNode::ShadowSceneNode, BSFogProperty::BSFogProperty, BSClearZNode::BSClearZNode, BSParticleSystemManager::BSParticleSystemManager: CRASHLOGGER_PDB(59818@2026.10.24)
// SceneGraph::camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneGraph::customNearDistance, ::customFarDistance, ::useCustomNear, ::useCustomFar: CRASHLOGGER_PDB(59818@2026.10.24); as in gamebryo/nimain/SceneGraph.h
// BSClearZNode::flag128, ::flag129, ::value12C, ::value130: GUESS(low); named as in unmapped/support/BSClearZNode_1563b90.h
// BSClearZNode::unk12A: GUESS(low)
// BSParticleSystemManager::member128, ::entry140: GUESS(low); named as in unmapped/support/BSParticleSystemManager_fef480.h
// BSFogProperty::SetNearFarFromScale: GUESS(low); named as in gamebryo/nimain/BSFogProperty_155c410.h
// BSFogProperty::operator new, ::fogFlags, SceneGraph::unk130, ShadowSceneNode::unk128, ::unk218, ::unk219, BSFogProperty::unk32, g_lodRootNode3230498, g_waterLODRoot3230510, g_objectLODRoot3230508, g_defaultPort20d6868, g_shadowSceneNode20d68b8, g_value20d6848, g_value20b5e78, g_flag32303b1, g_setting20d0360, g_grassManagerStorage32314c0, Function14ec020, GetChildAt, a_node, a_index, a_name, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_scale, a_arg, a_fog, a_size, kText_1914400, kText_19060c0, kText_182af30, kText_17f0de4, kText_19144dc, kText_1914408, kText_1914410, kText_1914418, kText_1914428, kText_1914438, kText_1914448, kSceneMemoryContext, kGrassMemoryContext, kDrawAll, context, grassContext, shadowNode, landLODNode, distantRefLODNode, treesNode, particles, updateData: GUESS(low)
// g_worldSceneGraph, g_menuSceneGraph, g_menu3DSceneGraph, g_skyNode, g_weatherNode, g_worldFogProperty, g_waterLODNode, g_treeLODNode, g_particleSystemManager, g_grassManager21a05f8, g_object33d3e68, g_object3436228, g_object3436230, g_object3436238, g_object3436240, g_object3436248, g_object3436250, g_object3436258, unknownLocationConstant1b5be28: GUESS(low); named as in the merged units that release or use them
#pragma once

// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSShaderAccumulator, activeShadowSceneNode: from contrib_bsshaderaccumulator/BSShaderAccumulator.h, labelled there
// NiCamera, NiRect, port, BSMultiBoundNode, cullingMode: from gamebryo/nimain/HighActorCuller_73c350.h, labelled there
// NiNode, NiAVObject, NiObjectNET, NiPoint3, NiUpdateData, BSFixedString, SetSize, _freeIdx, _data, SetName, SetFixedBound, SetAlwaysDraw, UpdateObjectUpwards, AttachChild, SetAt2, children, local, translate: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// Unk14ec000, Function14ec000: from unmapped/leaves/Unk14ec000_14ec000.h, labelled there
// GrassManager: from unmapped/support/GrassManager_208c20.h, labelled there
// Main: from bsmain/Main.h, labelled there
// BSShaderManager, Initialize: from bsshader/BSShaderManager_14ec290.h, labelled there
#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bsshader/BSShaderManager_14ec290.h"
#include "../contrib_bsshaderaccumulator/BSShaderAccumulator.h"
#include "../gamebryo/nimain/HighActorCuller_73c350.h"
#include "../gamebryo/nimain/NiPointer.h"
#include "../unmapped/leaves/Unk14ec000_14ec000.h"
#include "../unmapped/support/GrassManager_208c20.h"
#include "Main.h"

// The root of one scene, with the camera that looks at it.
class SceneGraph : public NiNode
{
public:
    SceneGraph(const char* a_name, bool a_arg1, bool a_arg2);  // callee at 0x665640, declared only

    NiPointer<NiCamera> camera;        // 128
    std::uint8_t        unk130[0x10];        // 130
    float               customNearDistance;  // 140
    float               customFarDistance;   // 144
    bool                useCustomNear;       // 148
    bool                useCustomFar;        // 149
};
static_assert(offsetof(SceneGraph, camera) == 0x128, "SceneGraph::camera offset");
static_assert(sizeof(SceneGraph) == 0x150, "SceneGraph size");

// What the code uses of the shadow scene node.
class ShadowSceneNode : public NiNode
{
public:
    ShadowSceneNode(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4,
        std::uint32_t a_arg5, std::uint32_t a_arg6);  // callee at 0x150ba50, declared only

    std::uint8_t unk128[0xF0];  // 128
    bool         unk218;        // 218
    std::uint8_t unk219[0xEF];  // 219
};
static_assert(offsetof(ShadowSceneNode, unk218) == 0x218, "ShadowSceneNode::unk218 offset");
static_assert(sizeof(ShadowSceneNode) == 0x308, "ShadowSceneNode size");

// The fog of a scene.
class BSFogProperty : public NiObjectNET
{
public:
    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFogProperty();                          // callee at 0x155c300, declared only
    void SetNearFarFromScale(float a_scale);  // callee at 0x155c410, declared only

    std::uint16_t fogFlags;     // 30
    std::uint8_t  unk32[0x5E];  // 32
};
static_assert(offsetof(BSFogProperty, fogFlags) == 0x30, "BSFogProperty::fogFlags offset");
static_assert(sizeof(BSFogProperty) == 0x90, "BSFogProperty size");

// A node that clears the depth buffer around its children.
class BSClearZNode : public NiNode
{
public:
    BSClearZNode();  // callee at 0x1563b90, declared only

    bool          flag128;   // 128
    bool          flag129;   // 129
    std::uint16_t unk12A;    // 12A
    float         value12C;  // 12C
    float         value130;  // 130
};
static_assert(sizeof(BSClearZNode) == 0x138, "BSClearZNode size");

// The node that owns the shared particle systems.
class BSParticleSystemManager : public NiNode
{
public:
    BSParticleSystemManager();  // callee at 0xfef480, declared only

    std::uint8_t member128[0x18];  // 128, an object of its own that no code here touches
    void*        entry140;         // 140
};
static_assert(sizeof(BSParticleSystemManager) == 0x148, "BSParticleSystemManager size");

void Function14ec020(std::int32_t a_arg, BSFogProperty* a_fog);  // callee at 0x14ec020, declared only

extern NiPointer<SceneGraph> g_worldSceneGraph;       // data at 0x3230740
extern NiPointer<SceneGraph> g_menuSceneGraph;        // data at 0x3230748
extern NiPointer<SceneGraph> g_menu3DSceneGraph;      // data at 0x3230750
extern NiPointer<BSMultiBoundNode> g_skyNode;         // data at 0x3230758
extern NiPointer<NiNode> g_weatherNode;               // data at 0x3230760
extern NiPointer<BSFogProperty> g_worldFogProperty;   // data at 0x3230768
extern NiPointer<NiNode> g_treeLODNode;               // data at 0x3203520
extern NiPointer<NiNode> g_waterLODNode;              // data at 0x3203528
extern NiPointer<BSParticleSystemManager> g_particleSystemManager;  // data at 0x332e308
extern NiPointer<NiCamera> g_object33d3e68;           // the camera of the world scene

// Accumulators of the render passes.
extern NiPointer<BSShaderAccumulator> g_object3436228;
extern NiPointer<BSShaderAccumulator> g_object3436230;
extern NiPointer<BSShaderAccumulator> g_object3436238;
extern NiPointer<BSShaderAccumulator> g_object3436240;
extern NiPointer<BSShaderAccumulator> g_object3436248;
extern NiPointer<BSShaderAccumulator> g_object3436250;
extern NiPointer<BSShaderAccumulator> g_object3436258;

extern NiNode* g_lodRootNode3230498;    // data at 0x3230498
extern NiNode* g_waterLODRoot3230510;   // data at 0x3230510
extern NiNode* g_objectLODRoot3230508;  // data at 0x3230508

extern const NiRect<float> g_defaultPort20d6868;
extern ShadowSceneNode* g_shadowSceneNode20d68b8;
extern const float unknownLocationConstant1b5be28;
extern float g_value20d6848;
extern float g_value20b5e78;
extern bool g_flag32303b1;
extern bool g_setting20d0360;

extern GrassManager* g_grassManager21a05f8;
extern std::uint8_t g_grassManagerStorage32314c0[];  // the memory in which the grass manager is constructed

// The names of the scenes and of the nodes.
extern const char kText_1914400[];
extern const char kText_19060c0[];
extern const char kText_182af30[];
extern const char kText_17f0de4[];
extern const char kText_19144dc[];
extern const char kText_1914408[];
extern const char kText_1914410[];
extern const char kText_1914418[];
extern const char kText_1914428[];
extern const char kText_1914438[];
extern const char kText_1914448[];

constexpr std::uint32_t kSceneMemoryContext = 0x6B;
constexpr std::uint32_t kGrassMemoryContext = 0x22;

// The value of BSMultiBoundNode::cullingMode for the node of the sky.
constexpr std::uint32_t kDrawAll = 1;

// The child with the given index, or null when the node has no such child.
// NOTE: original tests the index here, but its callers in this unit write through the result without a null test.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    if (a_node->children._freeIdx <= a_index) {
        return nullptr;
    }
    return a_node->children._data[a_index];
}
