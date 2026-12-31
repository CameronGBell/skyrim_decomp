// Source exposure: mixed (pinned image listing, community declarations through GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe289d0 Shape_e289d0::CreateIterator
// CI hash: 0xe289d0 ?CreateIterator@Shape_e289d0@@QEBAPEAUIterator_e289d0@@XZ
#include "Shape_e289d0.h"

// Allocate on the owning shape's heap and initialize the path iterator.
Iterator_e289d0* Shape_e289d0::CreateIterator() const
{
    const GAllocDebugInfo kCategory{ 2 };
    void* storage = g_globalHeap->AllocAutoHeap(this, sizeof(Iterator_e289d0), &kCategory);
    Iterator_e289d0* result = nullptr;
    if (storage) {
        result = ::new (storage) Iterator_e289d0(this);
    }
    return result;
}
