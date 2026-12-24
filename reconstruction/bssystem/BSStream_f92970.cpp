// Source exposure: mixed (the contributor-owned pack and the pinned image listing; through MemoryManager.h, FO4 PDB hints and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf92970 BSStream::Functionf92970
// Adapted bodies: none
#include "BSStream_f92970.h"

// Allocates an array of a_count entries and initialises each one from this stream.
BSStreamEntryf92970* BSStream::Functionf92970(std::uint32_t a_count)
{
    BSStreamEntryf92970* entries = new BSStreamEntryf92970[a_count];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entries[i].Functionf6eb80(this);
    }
    return entries;
}
