// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2241a0 FindFirstNiTimeControllerRecurse
// CI hash: 0x2241a0 ?FindFirstNiTimeControllerRecurse@@YAPEAVNiTimeController@@PEAVNiAVObject@@@Z
// Adapted bodies: none
#include "FreeFunction_2241a0.h"

// Returns the first controller of the wanted type on the object or anywhere below it.
NiTimeController* FindFirstNiTimeControllerRecurse(NiAVObject* a_object)
{
    NiTimeController* found = a_object->GetController(&g_niTimeControllerRTTI);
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
                found = FindFirstNiTimeControllerRecurse(child);
            }
        }
    }
    return found;
}
