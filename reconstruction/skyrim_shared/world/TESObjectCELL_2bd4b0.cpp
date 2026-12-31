// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; a sibling body named in the header, found by the origin check after drafting; the pinned image listing; bscore/AutoMemContext.h, gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h, gamebryo/nimain/NiPointer.h, bscore/MemoryManager.h, skyrim_shared/saveload/BGSSaveLoadGame_617030.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; 0x2caf40 adds no code: the merged unit already compiles it.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bd4b0 TESObjectCELL::GetOrCreateCell3D
// CI hash: 0x2bd4b0 ?GetOrCreateCell3D@TESObjectCELL@@QEAAPEAVNiNode@@XZ
// 0x2caf40 TESObjectCELL::GetPortalGraph
// CI hash: 0x2caf40 ?GetPortalGraph@TESObjectCELL@@QEAAPEAVBSPortalGraph@@XZ
// Adapted bodies: 0x2caf40 is the inline GetPortalGraph that the function of 0x2bd4b0 calls, the body in the merged skyrim_shared/world/TESObjectCELL_2bd4b0.h, unchanged.
// Labels: TESObjectCELL_2bd4b0.h.
#include "TESObjectCELL_2bd4b0.h"

// Returns the root node of the cell's scene graph; builds the root and its child nodes first when the cell has none yet.
NiNode* TESObjectCELL::GetOrCreateCell3D()
{
    AutoMemContext context(kCell3DMemoryContext);
    NiNode* sceneRoot = GetCell3D();
    if (!sceneRoot) {
        cellState = kCellStateBuilding3D;
        unk046 = 0;

        BSMultiBoundNode* root = new BSMultiBoundNode;
        sceneRoot = root;
        root->local.translate = NiPoint3::ZERO;
        root->local.rotate = g_identityMatrix20ced98;

        // The bound is centred 2048 units from the cell's world coordinates on both axes.
        BSMultiBound* bound = new BSMultiBound;
        BSMultiBoundAABB* box = new BSMultiBoundAABB;
        NiPoint3 center;
        GetWorldCoordinates(center.x, center.y);
        center.x += 2048.0f;
        center.y += 2048.0f;
        center.z = 0.0f;
        box->SetCenter(center);
        // The size of the box: 3072 units in x and in y, none in z.
        box->size.x = 3072.0f;
        box->size.y = 3072.0f;
        box->size.z = 0.0f;
        bound->data = box;
        root->multiBound = bound;
        root->SetFixedBound(true);
        root->SetAlwaysDraw();
        root->children.SetSize(9);

        NiNode* childNode0 = new NiNode(0);
        childNode0->SetAlwaysDraw();
        childNode0->SetFixedBound(true);
        childNode0->SetAppCulled(TestBit(g_unk31def28, 0));
        childNode0->SetMaterialsApplied();
        root->AttachChild(childNode0, true);

        NiNode* childNode1 = new NiNode(0);
        childNode1->SetAlwaysDraw();
        childNode1->SetFixedBound(true);
        childNode1->flags |= NiAVObject::kNoDismemberValidity;
        childNode1->SetAppCulled(TestBit(g_unk31def28, 1));
        childNode1->SetMaterialsApplied();
        root->AttachChild(childNode1, true);
        childNode1->children.SetSize(2);

        NiNode* childNode9 = new NiNode(0);
        childNode9->SetAlwaysDraw();
        childNode9->SetFixedBound(true);
        childNode9->SetAppCulled(TestBit(g_unk31def28, 9));
        childNode9->SetMaterialsApplied();
        childNode1->AttachChild(childNode9, true);
        NiPointer<NiNode> childNode9Ref(childNode9);

        NiNode* childNode10 = new NiNode(0);
        childNode10->SetAlwaysDraw();
        childNode10->SetFixedBound(true);
        childNode10->SetAppCulled(TestBit(g_unk31def28, 10));
        childNode10->SetMaterialsApplied();
        childNode1->AttachChild(childNode10, true);
        NiPointer<NiNode> childNode10Ref(childNode10);

        NiNode* childNode2 = new NiNode(0);
        childNode2->SetAlwaysDraw();
        childNode2->SetFixedBound(true);
        childNode2->SetAppCulled(TestBit(g_unk31def28, 2));
        root->AttachChild(childNode2, true);
        childNode2->children.SetSize(4);
        for (std::uint32_t i = 0; i < 4; ++i) {
            BSMultiBoundNode* quadNode = new BSMultiBoundNode;
            quadNode->cullingMode = BSCPCullingType::kAllPass;
            BSMultiBound* quadBound = new BSMultiBound;
            quadBound->data = new BSMultiBoundAABB;
            quadNode->multiBound = quadBound;
            childNode2->AttachChild(quadNode, true);
        }

        NiNode* childNode3 = new NiNode(0);
        childNode3->SetAlwaysDraw();
        childNode3->SetFixedBound(true);
        childNode3->SetAppCulled(TestBit(g_unk31def28, 3));
        root->AttachChild(childNode3, true);

        static BSFixedString s_dynamicNodeName(kText_1824538);
        NiNode* dynamicNode = new NiNode(0);
        dynamicNode->SetAlwaysDraw();
        dynamicNode->SetFixedBound(true);
        dynamicNode->SetName(s_dynamicNodeName);
        dynamicNode->SetAppCulled(false);
        root->AttachChild(dynamicNode, true);

        NiNode* childNode5 = new NiNode(0);
        childNode5->SetAlwaysDraw();
        childNode5->SetFixedBound(true);
        childNode5->SetAppCulled(TestBit(g_unk31def28, 5));
        childNode5->SetMaterialsApplied();
        root->AttachChild(childNode5, true);

        NiNode* childNode6 = new NiNode(0);
        childNode6->SetAlwaysDraw();
        childNode6->SetFixedBound(true);
        childNode6->SetAppCulled(TestBit(g_unk31def28, 6));
        root->AttachChild(childNode6, true);

        NiNode* childNode7 = new NiNode(0);
        childNode7->SetAlwaysDraw();
        childNode7->SetFixedBound(true);
        childNode7->SetAppCulled(TestBit(g_unk31def28, 7));
        root->AttachChild(childNode7, true);
        // NOTE: original attaches this node a second time.
        root->AttachChild(childNode7, true);

        NiNode* childNode8 = new NiNode(0);
        childNode8->SetAlwaysDraw();
        childNode8->SetFixedBound(true);
        childNode8->SetAppCulled(TestBit(g_unk31def28, 8));
        childNode8->SetMaterialsApplied();
        root->AttachChild(childNode8, true);
        // NOTE: original attaches this node a second time.
        root->AttachChild(childNode8, true);

        NiUpdateData updateData{ 0.0f, 0 };
        root->UpdateObjectUpwards(updateData);
        Function2cbf50();
        loadedData->cell3D = root;
        loadedData->unk10 = childNode9Ref;
        loadedData->unk18 = childNode10Ref;
        Function2dac90();
        Function2c7d20();

        if (!(g_saveLoadGame3223e18->flags340 & kSaveLoadSkipMask)) {
            // Bit 0 of the thread's flags is set during the call and gets its old value back.
            const bool wasClear = !(gFlags_tls_0x670 & 1);
            SetThreadFlag(true);
            g_saveLoadGame3223e18->Function615af0(false);
            SetThreadFlag(!wasClear);
        }
        cellState = kCellStateHas3D;
    }

    BSPortalGraph* graph = GetPortalGraph();
    if (graph && !graph->portalSharedNode) {
        NiNode* sharedNode = new NiNode(0);
        sharedNode->SetName(BSFixedString(kText_17f4130));
        sharedNode->SetAlwaysDraw();
        graph->portalSharedNode = sharedNode;
    }
    return sceneRoot;
}
