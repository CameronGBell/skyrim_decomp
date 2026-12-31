// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// Adapted bodies: Map_216dd0::GetAt and SetAt follow NiTMapBase in reconstruction/bssystem/NiStream_ee3980.h:672-698 (CC0-1.0/MIT); RefPtr_216dd0::operator= follows NiPointer in reconstruction/gamebryo/nimain/NiTMapBase_2d6430.h:66-92 (MIT); global operator new follows reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h:39 (MIT).
// entry: GUESS(low)
// 0x216dd0 AddEntry_216dd0

#include "FreeFunction_216dd0.h"

// Ensures an entry exists for a_key in the map and appends a_item to its unique list.
void AddEntry_216dd0(Owner_216dd0* a_self, RefObj_216dd0* a_key, std::uint64_t a_priority, void* a_item)
{
    if (!a_key) {
        return;
    }
    Entry_216dd0* entry = nullptr;
    if (!a_self->map.GetAt(a_key, entry) || !entry) {
        entry = new Entry_216dd0;
        a_self->map.SetAt(a_key, entry);
        entry->object = a_key;
        entry->priority = static_cast<std::uint32_t>(a_priority);
    }
    if (a_item) {
        entry->items.AddUnique(a_item);
    }
}
