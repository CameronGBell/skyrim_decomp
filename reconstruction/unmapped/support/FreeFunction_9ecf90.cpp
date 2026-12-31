// Source exposure: mixed (community headers through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original; drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9ecf90 Owner_9ecf90::~Owner_9ecf90
// Adapted bodies: MemoryManager::Instance from bscore/MemoryManager.h (MIT).
#include "FreeFunction_9ecf90.h"

// Destroys all five owned registration tables in reverse declaration order.
Owner_9ecf90::~Owner_9ecf90() = default;
