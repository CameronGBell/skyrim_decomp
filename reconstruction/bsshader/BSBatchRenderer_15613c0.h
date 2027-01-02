// Source exposure: mixed (the pinned image listing; merged shared headers, which carry community declarations, CrashLogger names and a sibling source).
// Code origin: original reconstruction from the pinned image listing; the list, the pool guard, the allocation context and the spin lock come from the included merged headers.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PassListPool, head, lock, ReleasePassNode, a_node, a_pool: GUESS(low)
// SimpleList2166e0, PassIndexNodePoolGuard, BSSpinLock, AutoMemContext, kRenderPassContext: from the included headers, labelled there
#pragma once

#include <cstddef>

#include "../bscore/SimpleList2166e0.h"
#include "BSBatchRenderer_15612a0.h"

// Spare nodes kept for reuse. The same pool as PassIndexNodePool in BSBatchRenderer_15612a0.h and PassNodePool in
// BSBatchRenderer_155fd40.h. Its nodes are typed here as the list whose destructor is called on them: the node of the
// first has no destructor, and BSSimpleList of the second clears itself inline.
struct PassListPool
{
    SimpleList2166e0* head;  // 00
    BSSpinLock lock;         // 08
};
static_assert(offsetof(PassListPool, lock) == 0x8, "PassListPool::lock offset");

void ReleasePassNode(SimpleList2166e0* a_node, PassListPool* a_pool);  // compared: 0x15613c0
