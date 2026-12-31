// Source exposure: mixed (the pinned image listing; type names of the image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1428270 Object14277a0::Object14277a0
// CI hash: 0x1428270 ??0Object14277a0@@QEAA@AEBUConfigNode@@@Z
// 0x1426d60 NewObject1426d60
// CI hash: 0x1426d60 ?NewObject1426d60@@YAPEAUObject14277a0@@AEBUConfigNode@@@Z
// Adapted bodies: none
#include "Object14277a0.h"

#include <new>

// Makes a value for a_node, with the values below it, in memory from the library's hook.
Object14277a0* NewObject1426d60(const ConfigNode& a_node)
{
    void* memory = gGlobalAllocFn(sizeof(Object14277a0));
    return new (memory) Object14277a0(a_node);
}

// Keeps the node and makes a value for every node below it, in the same order.
Object14277a0::Object14277a0(const ConfigNode& a_node) :
    node(&a_node),
    kind(GetKind_142acc0(&a_node))
{
    children.reserve(node->childCount);
    const ConfigNode* const end = node->children + node->childCount;
    for (const ConfigNode* child = node->children; child != end; ++child) {
        children.push_back(OwnObject1426d60(NewObject1426d60(*child)));
    }
}
