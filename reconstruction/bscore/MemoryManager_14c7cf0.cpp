// Source exposure: mixed (sibling game-code body; community declarations and sibling names through MemoryManager.h; the pinned image listing).
// Code origin: adapted from the sibling body listed in the header; names and prototypes as labelled there
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14c7cf0 operator delete
// CI hash: 0x14c7cf0 ??3@YAXPEAX@Z
// Adapted bodies: operator delete from fo4-private@1b765c70 src/BSCore/MemoryManager.h:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:51 resembles operatordelete (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "MemoryManager_14c7cf0.h"

void operator delete(void* memory)
{
    MemoryManager::Instance().Deallocate(memory, false);
}
