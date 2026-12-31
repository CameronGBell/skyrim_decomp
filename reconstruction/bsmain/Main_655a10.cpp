// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; a sibling body named in the header, found by the origin check after drafting; the pinned image listing; bscore/AutoMemContext.h, contrib_bsshaderaccumulator/BSShaderAccumulator.h, gamebryo/nimain/HighActorCuller_73c350.h, gamebryo/nimain/NiNode_ee1330.h, gamebryo/nimain/NiPointer.h, bscore/MemoryManager.h, unmapped/leaves/Unk14ec000_14ec000.h, unmapped/support/GrassManager_208c20.h, bsshader/BSShaderManager_14ec290.h, bsmain/Main.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x655a10 Main::Function655a10
// CI hash: 0x655a10 ?Function655a10@Main@@QEAAXXZ
// Adapted bodies: none
// Labels: Main_655a10.h.
#include "Main_655a10.h"

#include <new>

// Creates the scene graphs of the world and of the menus, the nodes for sky, weather and distant objects, and the grass manager.
void Main::Function655a10()
{
    AutoMemContext context(kSceneMemoryContext);
    g_worldSceneGraph = new SceneGraph(kText_1914400, false, false);
    ShadowSceneNode* shadowNode = new ShadowSceneNode(0x100, 4, 4, 0x4000, 0x80, 0x10);
    shadowNode->children.SetSize(10);
    BSShaderManager::Initialize();
    g_worldSceneGraph->camera->port = g_defaultPort20d6868;
    shadowNode->unk218 = false;
    Unk14ec000::Function14ec000(0, shadowNode);
    // NOTE: original stores the node a second time.
    Unk14ec000::Function14ec000(0, shadowNode);
    g_object3436230->activeShadowSceneNode = shadowNode;
    g_object3436228->activeShadowSceneNode = shadowNode;
    g_object3436238->activeShadowSceneNode = shadowNode;
    g_object3436240->activeShadowSceneNode = shadowNode;
    g_object3436248->activeShadowSceneNode = shadowNode;
    g_object3436250->activeShadowSceneNode = shadowNode;
    g_object3436258->activeShadowSceneNode = g_shadowSceneNode20d68b8;
    g_object33d3e68 = g_worldSceneGraph->camera;
    g_worldSceneGraph->AttachChild(shadowNode, true);

    g_worldFogProperty = new BSFogProperty;
    g_worldFogProperty->fogFlags |= 1;
    g_worldFogProperty->SetNearFarFromScale(unknownLocationConstant1b5be28);
    Function14ec020(0, g_worldFogProperty);

    g_skyNode = new BSMultiBoundNode;
    g_skyNode->cullingMode = kDrawAll;
    g_skyNode->SetFixedBound(true);
    g_skyNode->SetName(BSFixedString(kText_19060c0));
    shadowNode->SetAt2(0, g_skyNode);

    g_weatherNode = new NiNode(0);
    g_weatherNode->SetAlwaysDraw();
    g_weatherNode->SetFixedBound(true);
    g_weatherNode->SetName(BSFixedString(kText_182af30));
    shadowNode->SetAt2(1, g_weatherNode);

    g_menuSceneGraph = new SceneGraph(kText_17f0de4, true, false);
    g_menu3DSceneGraph = new SceneGraph(kText_19144dc, false, false);

    g_lodRootNode3230498 = new BSClearZNode;
    g_lodRootNode3230498->SetName(BSFixedString(kText_1914408));
    shadowNode->SetAt2(2, g_lodRootNode3230498);

    // By their names (a guess), the nodes for distant land, distant references and water; all three hang below one root.
    NiNode* landLODNode = new NiNode(0);
    landLODNode->SetAlwaysDraw();
    landLODNode->SetFixedBound(true);
    landLODNode->SetName(BSFixedString(kText_1914410));
    g_lodRootNode3230498->AttachChild(landLODNode, true);
    g_value20d6848 = g_value20b5e78;

    NiNode* distantRefLODNode = new NiNode(0);
    distantRefLODNode->SetAlwaysDraw();
    distantRefLODNode->SetFixedBound(true);
    distantRefLODNode->SetName(BSFixedString(kText_1914418));
    g_lodRootNode3230498->AttachChild(distantRefLODNode, true);

    g_waterLODRoot3230510 = new NiNode(0);
    g_waterLODRoot3230510->SetAlwaysDraw();
    g_waterLODRoot3230510->SetFixedBound(true);
    g_waterLODRoot3230510->SetName(BSFixedString(kText_1914428));
    g_lodRootNode3230498->AttachChild(g_waterLODRoot3230510, true);
    g_waterLODNode = g_waterLODRoot3230510;

    NiNode* treesNode = new NiNode(0);
    treesNode->SetAlwaysDraw();
    treesNode->SetFixedBound(true);
    treesNode->SetName(BSFixedString(kText_1914438));
    distantRefLODNode->AttachChild(treesNode, true);
    g_treeLODNode = treesNode;

    g_objectLODRoot3230508 = new NiNode(0);
    g_objectLODRoot3230508->SetAlwaysDraw();
    g_objectLODRoot3230508->SetFixedBound(true);
    g_objectLODRoot3230508->SetName(BSFixedString(kText_1914448));
    shadowNode->SetAt2(3, g_objectLODRoot3230508);

    BSParticleSystemManager* particles = new BSParticleSystemManager;
    particles->SetAlwaysDraw();
    g_particleSystemManager = particles;
    shadowNode->SetAt2(5, particles);

    GetChildAt(g_worldSceneGraph, 0)->local.translate = NiPoint3(0.0f, 0.0f, 128.0f);
    NiUpdateData updateData{ 0.0f, 0 };
    g_worldSceneGraph->UpdateObjectUpwards(updateData);
    g_flag32303b1 = g_setting20d0360;
    {
        AutoMemContext grassContext(kGrassMemoryContext);
        if (!g_grassManager21a05f8) {
            g_grassManager21a05f8 = new (g_grassManagerStorage32314c0) GrassManager;
        }
    }
}
