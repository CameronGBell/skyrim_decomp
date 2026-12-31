// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger PDB names through hkxNode_ca2aa0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca2e00 hkxNode::FindPath
// CI hash: 0xca2e00 ?FindPath@hkxNode@@QEBAHPEBV1@AEAV?$hkArray@PEBVhkxNode@@@@@Z
// Adapted bodies: none.
#include "hkxNode_ca2e00.h"

// Keep the nodes on the path to the target and unwind unsuccessful branches.
int hkxNode::FindPath(const hkxNode* a_target, hkArray<const hkxNode*>& a_path) const
{
    a_path.pushBack(this);
    if (this == a_target) {
        return 0;
    }

    int result = 1;
    for (int i = 0; i < unk40._size; ++i) {
        result = unk40[i]._ptr->FindPath(a_target, a_path);
        if (result == 0) {
            break;
        }
    }
    if (result != 0) {
        --a_path._size;
    }
    return result;
}
