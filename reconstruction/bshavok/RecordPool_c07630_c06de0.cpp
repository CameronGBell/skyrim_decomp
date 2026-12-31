// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names, also through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc06de0 RecordPool_c07630::Free
// Adapted bodies: none.
#include "RecordPool_c07630_c06de0.h"

// Moves the last record into the freed place, and gives back the last block when it is empty.
void RecordPool_c07630::Free(hkpAgentNnEntry* a_entry)
{
    const std::uint32_t    numBytes = recordCount * kRecordSize;
    hkpAgentNnEntry* const last = reinterpret_cast<hkpAgentNnEntry*>(blocks.back() + (position - numBytes));
    if (a_entry != last) {
        CopyQuads(a_entry, last, numBytes >> 4);
        a_entry->UpdateCollidableEntries();
    }
    ReleaseLast();
}
