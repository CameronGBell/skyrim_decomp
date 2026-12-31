// Source exposure: mixed (community headers, CrashLogger PDB names through thirdparty/scaleform/GASRefCountCollector.h, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk follows the merged FreeFunction_d0fbb0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd0fee0 Functiond0fee0
// CI hash: 0xd0fee0 ?Functiond0fee0@@YAXPEAUGASObject_d0fbb0@@PEAUGASRefCountCollector@@@Z
// Adapted bodies: the steps for the prototype, from FunctionReferenced159d0::ReleaseChildren of the merged thirdparty/scaleform/FunctionReferenced159d0_d159d0.cpp
// place, entry, child, bits: GUESS(low)
#include "FreeFunction_d0fee0.h"

// Gives up the references of the members, of the resolve handler, of the watchpoints and of the prototype. A prototype that nothing
// else refers to is handed to the collector and put into its ring, unless it is in there already.
void Functiond0fee0(GASObject_d0fbb0* a_this, GASRefCountCollector* a_collector)
{
    for (auto place = a_this->members.Begin(); !place.IsEnd(); ++place) {
        (*place).value.ReleaseChildren(a_collector);
    }
    a_this->resolveHandler.ReleaseChildren(a_collector);
    if (a_this->watchpoints) {
        for (auto place = a_this->watchpoints->Begin(); !place.IsEnd(); ++place) {
            WatchEntry_d0fbb0& entry = *place;
            entry.callback.ReleaseChildren(a_collector);
            entry.userData.ReleaseChildren(a_collector);
        }
    }
    if (GCNode* const child = a_this->proto) {
        if ((child->DropReference() & GCNode::kCountMask) == 0) {
            a_collector->Finalizecf6f90(child);
            const std::uint32_t bits = child->refCount | GCNode::kVisited;
            child->refCount = bits;
            if (!child->InRing(bits)) {
                child->LinkBeforeRoot(a_collector);
                a_collector->root = child;
                child->refCount |= GCNode::kInRing;
            }
        } else {
            child->Releasecf6c80();
        }
    }
}
