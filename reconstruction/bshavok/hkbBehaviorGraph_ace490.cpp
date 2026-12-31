// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_ace3f0.h, hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xace490 hkbBehaviorGraph::GetListener
// CI hash: 0xace490 ?GetListener@hkbBehaviorGraph@@QEAAPEAVhkbStateListener@@PEAV2@@Z
// Adapted bodies: none
#include "hkbBehaviorGraph_ace490.h"

// The copy of a state listener that belongs to this graph; it is made when it is asked for the first time. The caller becomes an owner.
hkbStateListener* hkbBehaviorGraph::GetListener(hkbStateListener* a_listener)
{
    hkbStateListener* clone = nullptr;
    if (listenerToClone) {
        clone = reinterpret_cast<hkbStateListener*>(listenerToClone->GetWithDefault(KeyOf(a_listener), 0));
    }
    if (!clone) {
        clone = a_listener->Clone();
        if (!clone) {
            return nullptr;
        }
        if (!listenerToClone) {
            listenerToClone = new hkPointerMap();
        }
        listenerToClone->Insert(g_containerHeapAllocator, KeyOf(a_listener), KeyOf(clone));
    }
    clone->AddReference();
    return clone;
}
