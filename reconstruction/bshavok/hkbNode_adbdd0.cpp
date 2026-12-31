// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xadbdd0 hkbNode::CloneNode
// CI hash: 0xadbdd0 ?CloneNode@hkbNode@@UEAAPEAV1@AEAVhkbBehaviorGraph@@@Z
// Adapted bodies: none
#include "hkbNode_adbdd0.h"

// A plain copy of the whole object. Only what cannot be shared is built anew.
hkbNode* hkbNode::CloneNode(hkbBehaviorGraph&)
{
    const hkClass*     nodeClass = g_builtinTypeRegistry->GetVtableClassRegistry()->GetClassFromVirtualInstance(this);
    const std::int32_t size = nodeClass->GetObjectSize();
    hkbNode*           clone = static_cast<hkbNode*>(GetMemoryRouter().heap->BlockAlloc(size));
    MemCpy(clone, this, size);
    new (&clone->name) hkStringPtr();
    clone->name = name;
    g_builtinTypeRegistry->GetLoadedObjectRegistry()->FinishLoadedObject(clone, nodeClass->GetName());
    clone->memSizeAndFlags = static_cast<std::uint16_t>(size);
    clone->referenceCount = 1;
    clone->cloneState = kClone;
    cloneState = kTemplate;
    if (variableBindingSet) {
        variableBindingSet->AddReference();
    }
    return clone;
}
