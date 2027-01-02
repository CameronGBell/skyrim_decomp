// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling bodies the origin check flagged as similar, not opened; the included bscore/BSTArray_ce0a20.h, bscore/BSFixedString.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f8320 Function1f8320
// CI hash: 0x1f8320 ?Function1f8320@@YA_NPEAXAEAPEAVAttachList_1f8320@@AEAUAttachContext_1f8320@@@Z
// Adapted bodies: none.
#include "FreeFunction_1f8320.h"

// Checks extra data on the art root and its children, transfers matching children to the target node, binds the fade node, and returns whether no children remain on the art root.
bool Function1f8320(void* a_unused, AttachList_1f8320*& a_outList, AttachContext_1f8320& a_context)
{
    (void)a_unused;
    NiNode* const artNode = a_context.attachedArt ? a_context.attachedArt->AsNode() : nullptr;
    bool          valid = (artNode != nullptr);
    if (artNode) {
        if (artNode->GetExtraDataByName(g_extraDataName21a3d78)->value != 1) {
            valid = false;
        }
        for (std::uint32_t i = 0; valid && i < artNode->childrenSize; ++i) {
            NiAVObject* const child = artNode->children[i];
            if (child && !child->GetExtraDataByName(g_extraDataName21a3d78)) {
                valid = false;
            }
        }
    }

    if (valid) {
        a_outList = new AttachList_1f8320;
        Function1f8090(*a_outList, a_context);

        AttachList_1f8320* const list = a_outList;
        for (auto it = list->Begin(); it != list->End(); ++it) {
            NiPointer<NiAVObject> child(*it);
            if (child) {
                NiNode* const parent = child->parent;
                if (parent == a_context.attachedArt.ptr) {
                    a_context.targetNode->AttachChild(child, true);
                }
            }
        }

        if (BSFadeNode* const fadeNode = a_context.targetNode->AsBSFadeNode()) {
            for (auto it = a_outList->Begin(); it != a_outList->End(); ++it) {
                (*it)->AttachBSFadeNode(fadeNode);
            }
        }
    }

    return a_context.attachedArt->AsNode()->childrenEffectiveSize == 0;
}
