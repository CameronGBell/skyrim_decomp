// Source exposure: mixed (community headers through bscore/BSTScatterTable.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f96b0 Function1f96b0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_1f96b0.h"

// Routes a persistent form into the dedicated sub-table or inserts it into the cell-keyed table.
void Function1f96b0(Manager_1f96b0* a_self, Cell_1f96b0* a_cell, Form_1f96b0* a_form, std::uint32_t a_defaultId, std::uint32_t a_value)
{
    if (a_self->flag38 && a_form != nullptr) {
        Ref_1f96b0* ref = a_form->GetRef();
        if (ref != nullptr && GetPermanentlyPersistent_1f96b0(ref) && !TestBit_1f96b0(ref->flags18, 1u)) {
            SubObjA_1f96b0* sub = a_self->subObjA30;
            if (sub == nullptr) {
                sub = new SubObjA_1f96b0();
                a_self->subObjA30 = sub;
            }
            ProcessSubObjA_1f96b0(sub, a_form, a_defaultId, a_value);
            return;
        }
    }

    std::uint32_t key = GetCellKey_1f96b0(a_cell);
    SubObjB_1f96b0* subB;
    if (!a_self->GetAt(key, subB)) {
        subB = new SubObjB_1f96b0;
        a_self->SetAt(key, subB);
    }
    ProcessSubObjB_1f96b0(subB, a_cell, a_form, a_defaultId, a_value);
}
