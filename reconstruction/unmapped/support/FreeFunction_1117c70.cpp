// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger names and 2013 linker map names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1117c70 ResetEntries
// Adapted bodies: none
#include "FreeFunction_1117c70.h"

// Replace the list with one entry for the given identifier.
void ResetEntries(List1117c70& a_list, std::uint16_t a_id)
{
    a_list.entries.clear();
    Entry1117c70 entry;
    entry.id = a_id;
    entry.value = 0;
    entry.flags = 0;
    a_list.entries.pushBackCopy(entry);
}
