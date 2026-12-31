// Source exposure: mixed (the Fallout 4 sibling decompilation; the pinned image listing; community declarations; sibling sources, CrashLogger PDB names and a sibling symbol map in the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c2b70 BSTArray<SpectatorThreatInfo, BSTArrayHeapAllocator>::ConstructDefaultItems
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_c_o2.cpp:593 resembles BSTArray::ConstructDefaultItems (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::ConstructDefaultItems and the constructor of SpectatorThreatInfo, from momusdigital/f4_decomp src/f4staging/f4blk_140f50000_b_o2.cpp, revision ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_b_o2.cpp:413
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_8_o2.cpp:735
#include "SpectatorThreatInfo_7c2b70.h"

// Sets up aiCount new elements from aiStartIndex on; the storage already has room for them.
template <class T, class Allocator>
void BSTArray<T, Allocator>::ConstructDefaultItems(std::uint32_t aiStartIndex, std::uint32_t aiCount)
{
    T* next = static_cast<T*>(this->_data) + aiStartIndex;
    for (std::uint32_t i = 0; i < aiCount; ++i, ++next) {
        new (next) T();
    }
}

// The array whose copy is compared.
template void BSTArray<SpectatorThreatInfo, BSTArrayHeapAllocator>::ConstructDefaultItems(std::uint32_t, std::uint32_t);
