// Source exposure: mixed (the pinned image listing; through NiAVObject_150ed00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xff2710 NodeFactory_ff2710::Create
// CI hash: 0xff2710 ?Create@NodeFactory_ff2710@@SAPEAVNiNode@@PEBX0M0@Z
// Adapted bodies: none
#include "NodeFactory_ff2710.h"

// Makes a node for three objects and turns the second one over.
NiNode* NodeFactory_ff2710::Create(const void* a_first, const void* a_second, float a_height, const void* a_third)
{
    NiNode* const     node = new NiNode(0);
    NiAVObject* const first = CreateObject(a_first);
    NiAVObject* const second = CreateObject(a_second);
    NiAVObject* const third = CreateObject(a_third);
    // Half a turn around the x axis; the small numbers are what the sine of pi gives in single precision.
    // BUG: original writes the turn and the place through the null pointer that CreateObject returned.
    const NiMatrix3   rotate = {1.0f, 0.0f, 0.0f, 0.0f, -1.0f, -8.742278e-08f, 0.0f, 8.742278e-08f, -1.0f};
    second->local.rotate = rotate;
    second->local.translate.x = 0.0f;
    second->local.translate.y = 0.0f;
    second->local.translate.z = a_height;
    node->AttachChild(first, true);
    node->AttachChild(second, true);
    node->AttachChild(third, true);
    return node;
}
