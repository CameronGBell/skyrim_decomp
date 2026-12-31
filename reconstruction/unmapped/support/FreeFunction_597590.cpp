// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a routine that records a key-and-id entry into a global array and seeds a first-entry cache when empty.
// Function597590, Key_597590, String_597590, InitString_597590, Record_597590, IAllocFunctor_597590, ArrayBase_597590, HeapAlloc_597590, AllocFunctor_597590, RecordArray_597590, g_records_597590, g_firstRecord_597590: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x597590 Function597590

#include "FreeFunction_597590.h"

// Ignores sentinel id -1; otherwise seeds g_firstRecord_597590 when g_records_597590 is empty and appends a new record.
void Function597590(Key_597590 a_key, std::int64_t a_id) {
    if (a_id != -1) {
        if (g_records_597590.size00 == 0) {
            g_firstRecord_597590.Assign(a_key, a_id);
        }

        Record_597590 record(a_key, a_id);
        g_records_597590.Add(record);
    }
}
