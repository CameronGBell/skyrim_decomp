// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xef22f0 Functionef22f0
// CI hash: 0xef22f0 ?Functionef22f0@@YAPEAURecordef22f0@@PEAU1@PEAX1IG1@Z
// Adapted bodies: none.
#include "FreeFunction_ef22f0.h"

// Initialize a kind-three record with two short values and a payload.
Recordef22f0* Functionef22f0(Recordef22f0* record, void* a, void* b, unsigned second,
                             unsigned short first, void* payload)
{
    Initializeef22f0(record, a, b);
    record->first = first;
    record->table = g_tableef22f0;
    record->second = static_cast<unsigned short>(second);
    record->payload = payload;
    record->kind = 3;
    return record;
}
