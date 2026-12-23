// CI hash: 0x1007a40 ?Function_1007a40@@YAIPEAVNiAVObject@@AEB_N@Z
// Source exposure: mixed (the pinned image listing; community declarations through NiAVObject.h).
// Code origin: original reconstruction from the pinned image listing; scene classes from the shared NiAVObject.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x1007a40 Function_1007a40
#include "FreeFunction_1007a40.h"

// Makes an object the skeleton root of every skinned shape at or below it.
std::uint32_t Function_1007a40(NiAVObject* a_object, const bool& a_useBsGeometry)
{
    std::uint32_t result = 0;
    if (a_object)
    {
        NiSkinInstance* skin = nullptr;
        if (a_useBsGeometry)
        {
            BSGeometry* geometry = a_object->AsGeometry();
            if (geometry)
            {
                skin = geometry->skinInstance;
            }
        }
        else
        {
            NiGeometry* geometry = a_object->AsNiGeometry();
            if (geometry)
            {
                skin = geometry->skinInstance;
            }
        }
        if (skin)
        {
            skin->rootParent = a_object;
        }
        NiNode* node = a_object->AsNode();
        if (node)
        {
            const std::uint32_t childCount = node->childrenSize;
            for (std::uint32_t i = 0; i < childCount; ++i)
            {
                if (result == kStopWalk)
                {
                    break;
                }
                NiAVObject* child = node->children[i];
                result = Function_1007a40(child, a_useBsGeometry);
            }
        }
    }
    return result;
}
