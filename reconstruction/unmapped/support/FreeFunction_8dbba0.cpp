// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dbba0 Function8dbba0
// CI hash: 0x8dbba0 ?Function8dbba0@@YAXAEAV?$BSTArray@UPlace8dbba0@@VBSTArrayHeapAllocator@@@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "FreeFunction_8dbba0.h"

// Reads an array of places. When there is no memory for them the original still reads into the array it has.
void Function8dbba0(BSTArray<Place8dbba0, BSTArrayHeapAllocator>& a_places, BGSLoadGameBuffer* a_buffer)
{
    const std::uint32_t size = a_buffer->LoadVariable();
    a_places.SetSize(size);
    for (std::uint32_t i = 0; i < size; ++i) {
        Place8dbba0& place = a_places[i];
        LoadPosition2a10c0(place.position, a_buffer);
        a_buffer->LoadDataEndian(&place.unk18, sizeof(place.unk18), sizeof(place.unk18));
    }
}
