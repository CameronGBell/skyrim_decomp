// Source exposure: mixed (community declarations and sibling game-code names; compared function from the pinned image).
// Code origin: declarations from MemoryManager.h, adapted operator delete body in the companion unit
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryManager.h:8
// MemoryManager, Instance, Deallocate, operator delete: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include "MemoryManager.h"

void operator delete(void* memory);
