// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12b1650 Function12b1650
// Adapted bodies: none
// Function12b1650, TagSlot_12b1650, Sink_12b1650, Owner_12b1650, tag_00, key_08, sink_48, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#include "FreeFunction_12b1650.h"

void Function12b1650(Owner_12b1650* a_owner, void* a_keySlot, TagSlot_12b1650 a_tagSlot)
{
    auto* sink = a_owner->sink_48;
    if (sink)
    {
        a_keySlot = a_owner->key_08;
        a_tagSlot.tag_00 = 0u;
        sink->vfn_02(&a_tagSlot, &a_keySlot);
    }
}
