// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe5dea0 Functione5dea0
// CI hash: 0xe5dea0 ?Functione5dea0@@YAXPEAUTable_e5dea0@@PEAUStream_e5c8f0@@I@Z
// Adapted bodies: Functione5dea0, whose list loop follows Functione5c8f0 in unmapped/support/FreeFunction_e5c8f0.cpp (this project).
#include "FreeFunction_e5dea0.h"

// Reads the number of records and then every record with its list of values. The version that the caller hands over is not used.
void Functione5dea0(Table_e5dea0* a_table, Stream_e5c8f0* a_stream, std::uint32_t)
{
    a_table->ResizeRecords(ReadValue_e5dea0<std::uint32_t>(a_stream));
    for (std::size_t i = 0; i < a_table->records10.size; ++i) {
        const GAllocDebugInfo info = { 2 };
        void*          memory = g_globalHeap->AllocAutoHeap(a_table, sizeof(Record_e5dea0), &info);
        Record_e5dea0* record = memory ? ::new (memory) Record_e5dea0() : nullptr;
        Table_e5dea0::TakeRecord(a_table->records10.data[i], record);
        a_table->records10.data[i]->Read(a_stream);
    }
}
