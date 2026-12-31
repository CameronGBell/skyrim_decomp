// Source exposure: mixed (pinned image listing, RTTI, community declarations, CrashLogger PDB, sibling symbols and sources through included headers and QueuedTree_198280).
// Code origin: adapted manager dispatch from the project unit bssystem/QueuedTree_198280.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedTree_198480: EXE_RTTI STANDIN; QueuedTree table
// AddTreeToManager: CRASHLOGGER_PDB(59818@2026.10.24); via QueuedTree_198280
// NiRTTI, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TreeRef_198480, TreeObject_198480, TreeManager_198480: GUESS(low) STANDIN; inferred from the handle lookup and node checks
// AddTreeNode, AddNode, g_manager_198480, g_bsTreeNodeRTTI, g_niNodeRTTI, Unk_00, Unk_01, a_node: GUESS(low); as in QueuedTree_198280
// FinishLoading, FinishReference, unk00, handle, node, refHandle, ref: GUESS(low); inferred from the reference lookup
#pragma once

#include "../../declarations/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TreeRef_198480 : public TESForm, public BSHandleRefObject
{
};

class NiRTTI;

class TreeObject_198480
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual const NiRTTI* GetRTTI() const;
};

class TreeManager_198480
{
public:
    void AddTreeNode(TreeObject_198480* a_node);  // callee at 0x43e630
    bool AddNode(TreeObject_198480* a_node);      // callee at 0x43eb50
};

extern TreeManager_198480* g_manager_198480;
extern const NiRTTI g_bsTreeNodeRTTI;
extern const NiRTTI g_niNodeRTTI;

class QueuedTree_198480
{
public:
    void FinishLoading();
    void FinishReference();  // callee at 0x193d60

    // Add a loaded node through the manager entry for its type.
    void AddTreeToManager(TreeObject_198480* a_node)
    {
        if (a_node) {
            if (a_node->GetRTTI() == &g_bsTreeNodeRTTI) {
                g_manager_198480->AddTreeNode(a_node);
            } else if (a_node->GetRTTI() == &g_niNodeRTTI) {
                g_manager_198480->AddNode(a_node);
            }
        }
    }

    std::uint8_t unk00[0x2C0];                // 000
    BSPointerHandle<TreeRef_198480> handle;  // 2C0
    TreeObject_198480* node;                 // 2C8
};
