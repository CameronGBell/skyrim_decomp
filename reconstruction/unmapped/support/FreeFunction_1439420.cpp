// Source exposure: mixed (the pinned image listing; the included headers took names and function boundaries from CrashLogger's PDB).
// Code origin: reconstruction from the pinned image listing; a twin of 0x139e5c0 (unmapped/support/FreeFunction_139e5c0.cpp), for a vector with another in-place count
// SPDX-License-Identifier: CC0-1.0
// 0x1439420 Function1439420
// CI hash: 0x1439420 ?Function1439420@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@PEBUConfigNode@@$09@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x139e5c0 (unmapped/support/FreeFunction_139e5c0.cpp)
#include "FreeFunction_1439420.h"

// Collects the children of the list node at a path.
int Function1439420(const ConfigNode* a_root, const char* a_path, FixedVector<const ConfigNode*, 10>& a_out)
{
    a_out.clear();

    const ConfigNode* node;
    const int result = FindNode_13e6be0(a_root, a_path, &node, 2);
    if (result == 0)
    {
        const ConfigNode* child = node->children;
        a_out.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child)
        {
            const ConfigNode* const item = child;
            a_out.push_back(item);
        }
    }
    return result;
}
