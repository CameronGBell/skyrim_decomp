// Source exposure: mixed (the pinned image listing, community and FO4 symbol names through MemoryManager.h, CrashLogger PDB and community declarations through BSTArray_73c7e0.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x8119b0 RangeList8119b0::Create
// CI hash: 0x8119b0 ?Create@RangeList8119b0@@QEAAPEAUMember8119b0@@PEAUSource8119b0@@M@Z
// Adapted bodies: none.
#include "RangeList8119b0.h"

// Create reservations for free intervals containing the requested span.
Member8119b0* RangeList8119b0::Create(Source8119b0* source, float center)
{
    const float limit = length;
    const float requested = source->radius * 2.0f * g_scale8119b0;
    const float width = limit < requested ? limit : requested;
    Initialize();
    Member8119b0* result = nullptr;
    for (unsigned i = 0; i < ranges._size; ++i) {
        if (!ranges.begin()[i].occupant && center - width * 0.5f >= ranges.begin()[i].start && center + width * 0.5f <= ranges.begin()[i].end) {
            result = new Member8119b0(this, source, center);
            Occupy(result, i, width);
        }
    }
    return result;
}
