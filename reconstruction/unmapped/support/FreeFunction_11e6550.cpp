// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11e6550 Function11e6550
// Adapted bodies: none
#include "FreeFunction_11e6550.h"

// Appends a reference-counted object pointer to the owner's array under allocation context 0x4C and returns its index.
std::uint32_t Function11e6550(Owner_11e6550* a_owner, RefObj_11e6550* a_obj)
{
    ContextScope_11e6550 scope(0x4Cu);
    return a_owner->itemsD0.Add(a_obj);
}
