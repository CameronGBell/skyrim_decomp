// Source exposure: mixed (community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7d9000 EntryArray7d9000::DestroyRange
// CI hash: 0x7d9000 ?DestroyRange@EntryArray7d9000@@QEAAXII@Z
// Adapted bodies: none
#include "EntryArray7d9000.h"

// Destroys a run of entries; the memory stays with the array.
void EntryArray7d9000::DestroyRange(std::uint32_t a_first, std::uint32_t a_count)
{
    Entry7d9000* const data = entries;
    Entry7d9000*       entry = data + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
        entry->~Entry7d9000();
    }
}
