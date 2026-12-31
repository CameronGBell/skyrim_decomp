// Source exposure: mixed (adapted sibling game-code body and names, pinned image listing and shared allocator declarations).
// Code origin: operator delete adapted from the sibling named below. The shared allocator header records its own sources.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryManager.h:8
// MemoryManager, Instance, Deallocate, operator delete: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include "MemoryManager.h"

void operator delete(void* memory);  // compared: 0x14c7ca0
