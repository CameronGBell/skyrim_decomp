// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstructed with array operations adapted from the project sources named in Obj951650.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x951650 Obj951650::Function951650
// Adapted bodies: none in this file. Array operations in Obj951650.h are credited there.
// CI hash: 0x951650 ?Function951650@Obj951650@@QEAAXAEAVBGSLoadGameBuffer@@@Z
#include "Obj951650.h"

// Resolve saved favorites, sort them by address and restore hotkeys in slot order.
void Obj951650::Function951650(BGSLoadGameBuffer& a_buffer)
{
    unsigned count = a_buffer.ReadElementCount();
    spells.Resize(count);
    for (unsigned i = 0; i < count; ++i) {
        auto& slot = spells[i];
        unsigned id = 0;
        a_buffer.ReadFormID(id);
        slot = LookupByID(id);
    }
    if (spells.size > 1) {
        FormList::ByAddress compare;
        spells.SortRange(compare, 0, spells.size - 1);
    }
    count = a_buffer.ReadElementCount();
    auto* slots = &hotkeys;
    slots->ResizeSlots(count);
    for (unsigned i = 0; i < count; ++i) {
        auto& slot = (*slots)[i];
        unsigned id = 0;
        a_buffer.ReadFormID(id);
        slot = LookupByID(id);
    }
}
