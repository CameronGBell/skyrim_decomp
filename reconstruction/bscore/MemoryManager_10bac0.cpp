// Source exposure: mixed (sibling game-code body; community headers and Fallout 4 PDB names through the included MemoryManager.h; the pinned image listing).
// Code origin: adapted from the sibling body listed in the header, on the allocator of the included MemoryManager.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10bac0 operator delete[]
// CI hash: 0x10bac0 ??_V@YAXPEAX@Z
// Adapted bodies: operator delete[] from fo4-private@1b765c70 src/BSCore/MemoryManager.h:8
#include "MemoryManager_10bac0.h"

// Gives the memory of an array back to the game's allocator.
void operator delete[](void* a_memory)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}
