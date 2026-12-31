// Source exposure: mixed (sibling game-code body; community headers and Fallout 4 PDB names through the included MemoryManager.h; the pinned image listing).
// Code origin: adapted from the sibling body listed in the header, on the allocator of the included MemoryManager.h
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:51 resembles ::operator delete (operatordelete in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10ba70 operator delete
// CI hash: 0x10ba70 ??3@YAXPEAX@Z
// Adapted bodies: operator delete from fo4-private@1b765c70 src/BSCore/MemoryManager.h:8
#include "MemoryManager_10ba70.h"

// Gives the memory of one object back to the game's allocator.
void operator delete(void* a_memory)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}
