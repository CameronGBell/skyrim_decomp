// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec1c40 Functionec1c40
// Adapted bodies: none.
#include "FreeFunction_ec1c40.h"

// Visit every entry in each populated group.
void Functionec1c40(Tableec1c40* table)
{
    for (unsigned i = 0; i < table->count; ++i) {
        Groupec1c40* group = table->groups[i];
        if (group) {
            for (unsigned j = 0; j < group->count; ++j)
                Visitec1c40(group->entries[j]);
        }
    }
}
