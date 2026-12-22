// CI hash: 0xfdda10 ?Function_fdda10@@YAXPEAVNiAVObject@@@Z
// Source exposure: mixed (the pinned image listing; community declarations through NiAVObject.h).
// Code origin: original reconstruction from the pinned image listing; scene classes from the shared NiAVObject.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xfdda10 Function_fdda10
#include "FreeFunction_fdda10.h"

// Gives an object and all its descendants a fixed unit bound and marks them as always drawn.
void Function_fdda10(NiAVObject* a_object)
{
    if (a_object)
    {
        a_object->flags |= kAlwaysDraw | kFixedBound;
        a_object->worldBound.radius = kFixedBoundRadius;
        NiNode* node = IsNiNode(a_object) ? static_cast<NiNode*>(a_object) : nullptr;
        if (node)
        {
            for (std::uint32_t i = 0; i < node->childrenSize; ++i)
            {
                Function_fdda10(node->children[i]);
            }
        }
    }
}
