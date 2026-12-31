// Source exposure: mixed (community declarations through BSHandleRefObject.h; merged table walk; pinned image listing; resemblance to the public Fallout 4 sibling reported after drafting).
// Code origin: Whocares66-Dev (#6332) reconstructed the walk from the pinned image listing with Begin and End adapted from unmapped/support/FreeFunction_297790.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cdee0 Function2cdee0
// Adapted bodies: Table_2cdee0::Begin and Table_2cdee0::End adapted from unmapped/support/FreeFunction_297790.h (MIT).
#include "FreeFunction_2cdee0.h"

// Iterates active entries in the reference scatter table and updates matching form-type 0x26 nodes.
std::uint32_t Function2cdee0(Table_2cdee0* a_table, Visitor_2cdee0& a_visitor)
{
    Table_2cdee0::Iterator       it = a_table->Begin();
    const Table_2cdee0::Iterator end = a_table->End();
    while (it != end) {
        a_visitor(it.cur->value00);
        ++it;
    }
    return 1u;
}
