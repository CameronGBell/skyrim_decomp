// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform-style string-table update handler with inline open-chained hash lookup and reference-counted string release.
// Functiond9e970, Heap_d9e970, g_heap_d9e970, StringDesc_d9e970, String_d9e970, StringPair_d9e970, StringPairRef_d9e970, HashEntry_d9e970, HashStorage_d9e970, StringTable_d9e970, Node_d9e970, Event_d9e970, Handler_d9e970, HashString_d9e970: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd9e970 Functiond9e970

#include "FreeFunction_d9e970.h"

// For category 0x200 events, interns the event node's name into a_self->table08.
void Functiond9e970(Handler_d9e970* a_self, void*, Event_d9e970* a_event) {
    if ((a_event->GetType() & 0xFF00u) == 0x200u) {
        String_d9e970 name(a_event->node18->GetName());
        a_self->table08->Set(name, name);
    }
}
