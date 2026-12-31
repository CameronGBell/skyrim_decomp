// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xace720 HkbBehaviorGraph_ace720::ResetActiveNodes
// CI hash: 0xace720 ?ResetActiveNodes@HkbBehaviorGraph_ace720@@QEAAXXZ
#include "HkbBehaviorGraph_ace720.h"

// Ensures active node state exists and rebuilds the behavior graph from its root generator.
void HkbBehaviorGraph_ace720::ResetActiveNodes()
{
    PointerMap_ace720 map1;
    PointerMap_ace720 map2;

    if (activeNodes.ptr == nullptr) {
        activeNodes.SetAndDontIncrementRefCount(new ActiveData_ace720());
    }

    bool flag = false;
    BuildGraph(rootGenerator, nullptr, -1, 0, &map1, &flag, &map2);
}
