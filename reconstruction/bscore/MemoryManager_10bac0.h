// Source exposure: mixed (sibling game-code body; community headers and Fallout 4 PDB names through the included MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the allocator is declared in the included header
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryManager.h:8
// a_memory: GUESS(low)
#pragma once

#include "MemoryManager.h"

// guess: the array form, from its place after operator delete (0x10ba70) and its callers, which pass arrays. The merged
// gamebryo/nianimation/NiMultiTargetTransformController_f5e010.h declares it the same way.
void operator delete[](void* a_memory);  // compared: 0x10bac0
