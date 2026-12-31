// Source exposure: mixed (community headers; the pinned image listing; existing repo headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d83c0 BGSIdleCollection::LoadIdleFormIDs1d83c0
// Adapted bodies: none
#include "BGSIdleCollection_1d83c0.h"

void BGSIdleCollection::LoadIdleFormIDs1d83c0(TESFile* file, std::uint8_t count, TESIdleForm*** outIdles)
{
    if (*outIdles && file->currentChunkSize == static_cast<std::uint32_t>(count) * 4) {
        ChunkReader1d83c0 reader;
        ReaderInit_1ceac0(&reader, file);
        for (std::uint32_t i = 0; i < count; ++i) {
            reader.ReadForm((*outIdles)[i]);
        }
        ReaderDestroy_1cec10(&reader);
    }
}
