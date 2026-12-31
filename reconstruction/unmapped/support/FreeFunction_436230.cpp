// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/BSReadWriteLock.h; scatter-table walk and intrusive ref-pointer shapes follow merged bscore/BSTHashMap_3d5c70.h, bscore/BSTScatterTable436e90.h, and gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction of a locked scatter-table pruning routine that walks entries under a write lock and erases entries whose target state count equals one; iterator walk and ref-pointer methods follow the cited merged headers.
// Function436230, State_436230, RefObj_436230, RefPtr_436230, Entry_436230, Iter_436230, Table_436230, Map_436230, Owner_436230: GUESS(low) STANDIN; original names unknown.
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there.
// Adapted bodies: none in this file; header helper shapes follow merged bscore/BSTHashMap_3d5c70.h, bscore/BSTScatterTable436e90.h, and gamebryo/nimain/NiPointer.h.
// 0x436230 Function436230

#include "FreeFunction_436230.h"

// Under a_self->lock30, iterates a_self->map00 and erases entries whose object's state count is 1.
void Function436230(Owner_436230* a_self) {
    RefPtr_436230 current;
    BSWriteLockGuard lock(a_self->lock30);
    Iter_436230 it = a_self->map00.Begin();
    while (it != a_self->map00.End()) {
        it.GetValue(current);
        if (current->state10->count08 == 1u) {
            it = a_self->map00.Erase(it);
        } else {
            ++it;
        }
    }
}
