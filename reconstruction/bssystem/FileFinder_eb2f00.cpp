// Source exposure: mixed (the pinned image listing; community and sibling sources through the included headers).
// Code origin: written from the pinned image listing; the body named under "Adapted bodies" is adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb2f00 FileFinder::~FileFinder
// CI hash: 0xeb2f00 ??1FileFinder@@QEAA@XZ
// Adapted bodies: RemoveFastAt follows BSTArray::RemoveFast of bscore/BSTArray_ce0980.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (BSTArray::RemoveFast)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_e_f4.cpp:69 resembles FileFinder::~FileFinder (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "FileFinder_eb2f00.h"

// Takes elements out of an array; elements from its end move into the gap.
static inline void RemoveFastAt(BSTArray<char*>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.size() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.MoveItems(a_array.data(), a_index, a_array.size() - moved, moved, sizeof(char*));
    a_array._size -= a_count;
}

// Frees every path from the last one back, then drops the game's pointer to this object.
FileFinder::~FileFinder()
{
    for (std::uint32_t i = size(); i--;) {
        FreeMemory((*this)[i]);
        RemoveFastAt(*this, i, 1);
    }
    if (g_fileFinder33016a0 == this) {
        g_fileFinder33016a0 = nullptr;
    }
}
