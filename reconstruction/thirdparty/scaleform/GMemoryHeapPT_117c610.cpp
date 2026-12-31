// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; names from the CC0 Fallout 4 sibling through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x117c610 GMemoryHeapPT::ArenaIsEmpty
// CI hash: 0x117c610 ?ArenaIsEmpty@GMemoryHeapPT@@UEAA_N_K@Z
// 0x117cf30 GMemoryHeapPT::DestroyArena
// CI hash: 0x117cf30 ?DestroyArena@GMemoryHeapPT@@UEAAX_K@Z
// Adapted bodies: none.
#include "GMemoryHeapPT_117c610.h"

// Has the heap root destroy the arena.
void GMemoryHeapPT::DestroyArena(std::size_t a_arena)
{
    g_heapRoot333fdf0->DestroyArena(a_arena);
}

// Asks the heap root whether the arena holds nothing.
bool GMemoryHeapPT::ArenaIsEmpty(std::size_t a_arena)
{
    return g_heapRoot333fdf0->ArenaIsEmpty(a_arena);
}
