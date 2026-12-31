// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_12761d0.h, labelled there, with the sibling resemblance that header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12760c0 Function12760c0
// CI hash: 0x12760c0 ?Function12760c0@@YAXPEAUOwner_12760c0@@PEAUEntryArray_12761d0@@@Z
// Adapted bodies: none
#include "FreeFunction_12760c0.h"

// Appends copies of all entries from a_self->entries into a_out.
void Function12760c0(Owner_12760c0* a_self, EntryArray_12761d0* a_out)
{
    for (EntryArray_12761d0::Iterator it = a_self->entries.Begin(); it != a_self->entries.End(); ++it) {
        a_out->Add(*it);
    }
}
