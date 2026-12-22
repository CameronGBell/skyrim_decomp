// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd0d620 Functiond0d620
// Adapted bodies: none
#include "FreeFunction_d0d620.h"

// Replaces a_slot with kind 7 and a_ref, releasing any previous value and retaining a_ref.
void Functiond0d620(Slot_d0d620* a_slot, Ref_d0d620* a_ref)
{
    if (a_slot->kind00 == 7 && a_slot->ref08 == a_ref)
    {
        return;
    }
    Functiond0cd70(a_slot);
    a_slot->kind00 = 7;
    a_slot->ref08 = a_ref;
    if (a_ref)
    {
        ++a_ref->refCount00;
    }
}
