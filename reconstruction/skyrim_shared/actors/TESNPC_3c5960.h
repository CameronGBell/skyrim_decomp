// Source exposure: mixed (the public sibling decompilation f4_decomp; the pinned image listing; the included skyrim_shared/actors/TESNPC_3bf7f0.h and bscore/MemoryManager.h, community declarations among them, labelled there).
// Code origin: adapted from the sibling decompilation; offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TESNPC::CopyHeadPartsFrom, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b98c0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b98c0.cpp:1
// TESNPC::CopyHeadPartsFrom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is the one of the included header, the body is adapted from the sibling
// operator new[], operator delete[], a_size, a_block, oldCount, newData, i: GUESS(low)
// TESNPC, BGSHeadPart, a_items, a_count, a_out, a_outCount: from skyrim_shared/actors/TESNPC_3bf7f0.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "TESNPC_3bf7f0.h"

// Allocates an array from the game's memory manager.
// inline: only the compared TESNPC::CopyHeadPartsFrom uses it, and contains it.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Gives an array back to the game's memory manager.
// inline: only the compared TESNPC::CopyHeadPartsFrom uses it, and contains it.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}
