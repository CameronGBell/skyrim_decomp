// Source exposure: mixed (the pinned image listing; bscore/BSSpinLockGuard_14b8dd0.h; leaves/ScopedCtx_147420.h; sibling scatter-table iterator via bscore/BSTHashMap_3dad50.h).
// Code origin: original reconstruction from the pinned image listing; Set_14b1a80 iterator adapted from the sibling cited in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b1a80 Function14b1a80
// Adapted bodies: Set_14b1a80::iterator, begin, end, FirstUsedEntry (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763, CC0-1.0); BSSpinLock and BSSpinLockGuard via included bscore/BSSpinLockGuard_14b8dd0.h.
#include "FreeFunction_14b1a80.h"

// Locks the owner, builds a temporary traversal functor, and visits every entry in the set.
void Function14b1a80(Owner_14b1a80* a_self, Set_14b1a80* a_set, void* a_arg3)
{
    ScopedCtx_147420 context(0x14u);
    BSSpinLockGuard  lock(a_self->lockC0);
    Functor_14b1a80  functor(a_self, a_set, a_arg3);

    for (auto it = a_set->begin(), endIt = a_set->end(); it != endIt; ++it) {
        functor.Process_14cac60(it.entry);
    }
}
