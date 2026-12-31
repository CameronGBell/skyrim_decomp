// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20b090 RecordQueue20b090::~RecordQueue20b090
// CI hash: 0x20b090 ??1RecordQueue20b090@@QEAA@XZ
// Adapted bodies: none.

#include "RecordQueue20b090.h"

// Hands every record that is still queued to a context of its own before the queue is destroyed.
RecordQueue20b090::~RecordQueue20b090()
{
    RecordContext20b090                context;
    PagedRecords20b090::iterator       it = records.begin();
    const PagedRecords20b090::iterator last = records.end();
    for (; it != last; ++it) {
        RecordSource20b090 source(it.item->unk00, it.item->unk04, g_recordTag21a3e68);
        Functionec8360(&context, &source, it.item->record);
    }
}
