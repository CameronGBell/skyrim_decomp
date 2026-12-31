// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through BSReadWriteLock.h and BSTArray_ce0a20.h).
// Code origin: original reconstruction of a locked pointer-registration routine that saves a thread-local context tag, takes a write lock, and appends a pointer if not already present.
// Function104fa60, Owner_104fa60: GUESS(low) STANDIN; original names unknown.
// g_tlsMemCtx, ScopedCtx_147420: from leaves/ScopedCtx_147420.h, labelled there.
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there.
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there.
// Adapted bodies: none
// 0x104fa60 Function104fa60

#include "FreeFunction_104fa60.h"

// Under TLS context 0x30 and a_self->lockC5A0, appends a_item to a_self->itemsC530 if not already present.
void Function104fa60(Owner_104fa60* a_self, void* a_item) {
    ScopedCtx_147420 ctx(0x30u);
    BSWriteLockGuard lock(a_self->lockC5A0);
    void* const item = a_item;
    if (a_self->itemsC530.Find(item) == BSTArrayBase::kNoIndex) {
        a_self->itemsC530.AddUnchecked(item);
    }
}
