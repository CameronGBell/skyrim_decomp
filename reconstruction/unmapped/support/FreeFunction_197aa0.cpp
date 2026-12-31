// Source exposure: mixed (the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x197aa0 Function197aa0
// CI hash: 0x197aa0 ?Function197aa0@@YAXPEAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "FreeFunction_197aa0.h"

// Requests the models of the forms that a tree of nodes was made for.
void Function197aa0(void* a_ctx, NiAVObject* a_obj)
{
    if (!a_obj) {
        return;
    }
    if (a_obj->IsKind(g_rtti3327880)) {
        Form197aa0* const form = g_formTable219ded8->Function1ba9d0(static_cast<ReferenceNode197aa0*>(a_obj)->formID);
        if (form && (form->flags & 1) == 0) {
            QueuedEntryHandle      handle = { nullptr };
            ModelArgs_25f240       args;
            Functionfc8fe0(form->model.GetPath(), &handle, &args);
        }
    }
    const NiNode* const node = static_cast<NiNode*>(a_obj);
    for (std::uint32_t i = 0; i < node->childCount; ++i) {
        NiAVObject* const child = node->children[i];
        if (child) {
            NiNode* const childNode = child->AsNode();
            if (childNode) {
                Function197aa0(a_ctx, childNode);
            }
        }
    }
}
