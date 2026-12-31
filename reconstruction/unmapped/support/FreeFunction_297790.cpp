// Source exposure: mixed (community declarations and sibling names through BSPointerHandleLookup.h; merged table walk; pinned image listing; public Fallout 4 resemblance reported after drafting).
// Code origin: table walk adapted from skyrim_shared/world/ReferenceEntries_2dba60.h; visitor reconstructed from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x297790 Function297790
// Adapted bodies: FirstOccupied, Begin, End, and iterator walk adapted from reconstruction/skyrim_shared/world/ReferenceEntries_2dba60.h (MIT).
#include "FreeFunction_297790.h"

// Iterates occupied handle entries and invokes the visitor until stopped or exhausted.
ForEachResult_297790 Function297790(const HandleTable_297790* a_table, const Visitor_297790* a_visitor)
{
    HandleTable_297790::Iterator       it = a_table->Begin();
    const HandleTable_297790::Iterator last = a_table->End();
    ForEachResult_297790               result = ForEachResult_297790::kContinue;
    while (it != last && result == ForEachResult_297790::kContinue) {
        result = a_visitor->Visit(it.cur->handle04);
        ++it;
    }
    return result;
}
