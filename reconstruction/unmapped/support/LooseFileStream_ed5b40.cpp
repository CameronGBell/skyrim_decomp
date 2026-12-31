// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xed5b40 LooseFileStream_ed5b40::DoClone
#include "LooseFileStream_ed5b40.h"

// guess: the memory context of streams.
static constexpr std::uint32_t kStreamContext = 8;

// Hands out a copy of the stream.
void LooseFileStream_ed5b40::DoClone(StreamPointer_ed5b40& a_copy) const
{
    AutoMemContext context(kStreamContext);
    a_copy = new LooseFileStream_ed5b40(*this);
}
