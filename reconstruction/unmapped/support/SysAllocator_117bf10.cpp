// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x117bf10 SysAllocator_117bf10::SysAllocator_117bf10
#include "SysAllocator_117bf10.h"

// guess: uses the source directly when it gives any size, and in pieces otherwise.
SysAllocator_117bf10::SysAllocator_117bf10(SysAllocPaged_117bf10* a_source) :
    source(a_source),
    current(a_source),
    granularity(0x1000),
    minAlign(1),
    unk160(0)
{
    Info info = {};
    a_source->GetInfo(&info);
    if (info.granularity != 0) {
        pieces.Start(a_source);
        granularity = info.granularity;
        current = &pieces;
    }
    if (minAlign < info.minAlign) {
        minAlign = info.minAlign;
    }
}
