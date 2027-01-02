// Source exposure: mixed (pinned image listing and merged task map declarations with RTTI, symbol and sibling names).
// Code origin: original search using the merged map interface.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc4bd0 Objfc4bd0::Functionfc4bd0
// Adapted bodies: none
// CI hash: 0xfc4bd0 ?Functionfc4bd0@Objfc4bd0@@QEAA_NIAEBV?$NiPointer@VBSTask@@@@@Z
#include "Objfc4bd0.h"

// Search one bucket by task identity, unlinking marked nodes encountered on the way.
bool Objfc4bd0::Functionfc4bd0(unsigned bucket, const NiPointer<BSTask>& key)
{
    MapLink* start = &map->unk18[bucket];
    for (;;) {
        previous = start;
        current = *previous;
        Publish(1, current);
        MapLink head(current.GetNode(), false);
        if (previous->GetBits() != head.GetBits()) {
            continue;
        }
        for (;;) {
            if (!current.GetNode()) {
                return false;
            }
            next = current.GetNode()->next;
            Publish(0, next);
            if (next.GetBits() != current.GetNode()->next.GetBits()) {
                break;
            }
            BSTask* task = current.GetNode()->value.object;
            if (task) {
                // Keep the task alive while other threads may detach the node.
                _InterlockedIncrement(&task->references);
            }
            NiPointer<BSTask> held{task};
            MapLink unmarked(current.GetNode(), false);
            if (previous->GetBits() != unmarked.GetBits()) {
                break;
            }
            if (!(next.GetBits() & MapLink::kMark)) {
                if (held.object == key.object) {
                    return true;
                }
                previous = &current.GetNode()->next;
                Publish(2, current);
            } else {
                MapLink successor(next.GetNode(), false);
                if (!MapLink::CompareAndSwap(previous, successor.GetBits(), unmarked.GetBits())) {
                    break;
                }
                DeleteNode(current.GetNode());
            }
            current = next;
            Publish(1, next);
        }
    }
}
