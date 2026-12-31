// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLockGuard from bscore/BSSpinLockGuard_441af0.h (MIT) and BSTArray from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x602200 Function602200
// Adapted bodies: none.
#include "FreeFunction_602200.h"

// Acquires g_lock_602200, finds the first entry matching a_key in a_self->entries08, and removes it.
void Function602200(Host_602200* a_self, const void* a_key)
{
    BSSpinLockGuard guard(g_lock_602200);
    std::uint32_t   index = BSTArrayBase::kNoIndex;
    for (std::uint32_t i = 0u; i < a_self->entries08.QSize() && index == BSTArrayBase::kNoIndex; ++i) {
        if (a_self->entries08[i].key00 == a_key) {
            index = i;
        }
    }
    if (index != BSTArrayBase::kNoIndex) {
        a_self->entries08.RemoveAt(index);
    }
}
