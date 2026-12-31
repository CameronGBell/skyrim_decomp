// Source exposure: mixed (the pinned image listing; community declarations and 2013 symbol map names through BSSpinLockGuard_14b8dd0.h and CellReferenceTable_2ceac0.h; public Fallout 4 sibling resemblances reported after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cfda0 Function2cfda0
// Adapted bodies: none in this file; the header names the adapted helpers.
#include "FreeFunction_2cfda0.h"

// Locks the cell's reference table and collects door references that randomly teleport to the visitor's target space and have no fixed teleport data.
ForEachResult_2cfda0 Function2cfda0(Cell_2cfda0* a_cell, Visitor_2cfda0& a_visitor)
{
    BSSpinLockGuard guard(a_cell->spinLock120);
    auto visit = [&a_visitor](const NiPtr_2cfda0<RefObj_2cfda0>& a_ref) -> ForEachResult_2cfda0 {
        if (a_ref) {
            if (a_ref->baseForm40->formType1A == 0x1D && (a_ref->formFlags10 & 0x800820u) == 0) {
                Door_2cfda0* const door = a_ref->baseForm40->AsDoor();
                if (door && door->HasRandomTeleports() && door->RandomlyTeleportsTo(a_visitor.space00) &&
                    !a_ref->GetTeleportData()) {
                    a_visitor.list08->Add(a_ref);
                }
            }
        }
        return ForEachResult_2cfda0::kContinue;
    };
    return a_cell->references090.ForEachImpl(visit);
}
