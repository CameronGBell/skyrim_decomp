// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x33ec10 Function33ec10
// Adapted bodies: none
#include "FreeFunction_33ec10.h"

// Writes the default value when the entry matches the target type and pointer.
bool Function33ec10(Entry_33ec10* a_entry, Target_33ec10* a_target, void* a_unused, double* a_out)
{
    (void)a_unused;
    *a_out = 0.0;
    if (a_entry && a_target) {
        Extra_33ec10* extra = a_entry->extra40;
        if (extra->type1a == 0x16) {
            *a_out = (extra->target_e0 == a_target) ? kValue_33ec10 : 0.0;
            return true;
        }
    }
    return true;
}
