// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2b290 hkbSequence::BuildEventIdMap
// CI hash: 0xb2b290 ?BuildEventIdMap@hkbSequence@@QEAAXPEBX@Z
// Adapted bodies: none
#include "hkbSequence_b2b290.h"

// Makes the map for the names of the events in place of the old one.
void hkbSequence::BuildEventIdMap(const void* a_linker)
{
    hkReferencedObject* created = CreateSymbolIdMap(a_linker, stringData->eventNames.Begin(), stringData->eventNames.GetSize());
    if (created) {
        created->AddReference();
    }
    if (eventIdMap) {
        eventIdMap->RemoveReference();
    }
    eventIdMap = created;
    if (created) {
        created->RemoveReference();
    }
}
