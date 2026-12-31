// Source exposure: mixed (the pinned image listing, sibling names, symbol map, community declarations and CrashLogger names through hkbWorld_ad9590.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7fa0 hkbCharacter::SetBehaviorGraph
// CI hash: 0xad7fa0 ?SetBehaviorGraph@hkbCharacter@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none
#include "hkbCharacter_ad7fa0.h"

// Let each world listener know which graph the character replaced.
void hkbCharacter::SetBehaviorGraph(hkReferencedObject* a_graph)
{
    hkReferencedObject* previous = behaviorGraph._ptr;
    behaviorGraph.Share(a_graph);
    if (world) {
        for (int i = 0; i < world->GetListeners()._size; ++i) {
            world->GetListeners()._data[i]->GraphChanged(this, previous);
        }
    }
}
