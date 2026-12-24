// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the Fallout 3 sibling helper).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x224230 FindFirstNiCameraRecurse
// CI hash: 0x224230 ?FindFirstNiCameraRecurse@@YAPEAVNiCamera@@PEAVNiAVObject@@@Z
// Adapted bodies: none in this file; IsKindOf is declared as adapted in the header
#include "FreeFunction_224230.h"

// Returns the first camera found at the object or anywhere below it.
NiCamera* FindFirstNiCameraRecurse(NiAVObject* a_object)
{
    NiCamera* found = CastToCamera(a_object);
    if (found)
    {
        return found;
    }
    NiNode* node = a_object->AsNode();
    if (node)
    {
        for (std::uint32_t i = 0; i < node->children.freeIndex && !found; ++i)
        {
            NiAVObject* child = node->children.data[i];
            if (child)
            {
                found = FindFirstNiCameraRecurse(child);
            }
        }
    }
    return found;
}
