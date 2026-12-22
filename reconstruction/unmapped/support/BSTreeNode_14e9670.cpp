// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e9670 BSTreeNode::ProcessClone_141293460
// CI hash: 0x14e9670 ?ProcessClone_141293460@BSTreeNode@@QEAAXAEAUBSTreeNodeCloneMap@@@Z
// Adapted bodies: none.
#include "BSTreeNode_14e9670.h"

// Remap both link arrays and the primary link when their clones exist.
void BSTreeNode::ProcessClone_141293460(BSTreeNodeCloneMap& map)
{
    BSTreeNodeProcessBase(this, map);
    void* root;
    if (!map.BSTreeNodeFindClone(this, root)) {
        return;
    }

    auto* copy = static_cast<BSTreeNode*>(root);
    for (std::uint32_t i = 0; i < branches.count; ++i) {
        const void* key = branches.data[i];
        void* branch;
        if (map.BSTreeNodeFindClone(key, branch)) {
            copy->branches.data[i] = branch;
        }
    }
    for (std::uint32_t i = 0; i < leaves.count; ++i) {
        const void* key = leaves.data[i];
        void* leaf;
        if (map.BSTreeNodeFindClone(key, leaf)) {
            copy->leaves.data[i] = leaf;
        }
    }
    const void* key = primary;
    void* link;
    if (map.BSTreeNodeFindClone(key, link)) {
        copy->primary = link;
    }
}
