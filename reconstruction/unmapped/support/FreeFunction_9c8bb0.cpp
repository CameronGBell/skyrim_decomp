// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a table-entry removal routine that looks up a reference-counted group, erases a matching item by ID, and removes the group key if the array becomes empty.
// Function9c8bb0, ItemObj_9c8bb0, ItemPtr_9c8bb0, Entry_9c8bb0, ArrayBase_9c8bb0, ItemArray_9c8bb0, SubObj_9c8bb0, Group_9c8bb0, GroupPtr_9c8bb0, Table_9c8bb0, Owner_9c8bb0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x9c8bb0 Function9c8bb0

#include "FreeFunction_9c8bb0.h"

// Looks up a_key in a_self->table08, erases the first entry matching a_target from its item array, and removes a_key if the array becomes empty.
void Function9c8bb0(Owner_9c8bb0* a_self, std::uint32_t a_key, std::uint32_t a_target) {
    GroupPtr_9c8bb0 group;
    if (a_self->table08.Lookup(a_key, group)) {
        Group_9c8bb0* const grp = group.ptr00;
        if (grp) {
            bool found = false;
            for (std::uint32_t i = 0u; i < grp->items08.base10.size00 && !found; ++i) {
                Entry_9c8bb0* const data = group->items08.data00;
                found = (data[i].id00 == a_target);
                if (found) {
                    group->items08.EraseAt(i);
                }
            }
            if (grp->items08.base10.size00 == 0u) {
                a_self->table08.Remove(a_key);
            }
        }
    }
}
