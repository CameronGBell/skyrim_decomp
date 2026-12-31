// Source exposure: mixed (pinned image listing, community and CrashLogger declarations in the project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e3b30 IndexedValues::Save
// CI hash: 0x6e3b30 ?Save@IndexedValues@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none.
#include "IndexedValues_6e3b30.h"

// Saves both sets of indexed values with zero-based ids and separate counts.
void IndexedValues::Save(BGSSaveFormBuffer* buffer)
{
    PlannerReadGuard_7a7990 guard(&g_valuesLock);
    unsigned scalarCount = 0;
    const unsigned scalarStart = buffer->GetPos60();
    for (unsigned i = 0; i < scalarIds.length(); ++i) {
        int id = scalarIds.c_str()[i] - 1;
        float value = scalars[i];
        buffer->SaveDataEndian(&id, 4, 4, 0);
        buffer->SaveDataEndian(&value, 4, 4, 0);
        ++scalarCount;
    }
    buffer->WriteSize60(scalarCount, scalarStart);

    unsigned tripleCount = 0;
    const unsigned tripleStart = buffer->GetPos60();
    for (unsigned i = 0; i < tripleIds.length(); ++i) {
        int id = tripleIds.c_str()[i] - 1;
        Triple& triple = triples[i];
        buffer->SaveDataEndian(&id, 4, 4, 0);
        for (std::size_t j = 0; j < kValueCount; ++j) {
            buffer->SaveDataEndian(&triple[j], 4, 4, 0);
        }
        ++tripleCount;
    }
    buffer->WriteSize60(tripleCount, tripleStart);
}
