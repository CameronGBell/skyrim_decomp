// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and sibling names through the included BSTArray_ce0a20.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f8090 Function1f8090

#include "FreeFunction_1f8090.h"

// Attaches each non-null child of the input's root node, resets its local transform, and collects attached children.
void Function1f8090(BSTArray<SmartPtr_1f8090<ChildNode_1f8090>, BSTArrayHeapAllocator>& a_list,
    AttachInput_1f8090& a_input)
{
    const SmartPtr_1f8090<RootNode_1f8090> root(a_input.attachedArt->AsNode());
    for (std::uint32_t i = 0; i < root->arraySize; ++i) {
        if (ChildNode_1f8090* const rawChild = root->children[i]) {
            const SmartPtr_1f8090<ChildNode_1f8090> child(rawChild);
            a_input.SetAttachedArtInline(child);
            BGSAttachTechniquesUtil::AttachTechniquesFunctor functor;
            if (a_input.ProcessTechniques(functor)) {
                child->pos = g_zeroPoint331c458_1f8090;
                child->rot = g_identityMatrix20ced98;
                child->scale = 1.0f;
                a_list.AddUnique(child);
            }
        }
    }
    a_input.SetAttachedArt(root);
}
