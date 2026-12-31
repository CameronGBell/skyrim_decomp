// Source exposure: mixed (community declarations; sibling game-code and f4_decomp array helpers through bscore/BSTArray_ce0980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helpers follow bscore/BSTArray_ce0980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (adapted: ScrapSuspendedArray_14c2a20::Add; author-permission)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (adapted: SuspendedArray_14c2a20::RemoveFast, QItemPtr, QBegin, QEnd, ArrayIterator_14c2a20; CC0-1.0)
// 0x14c2a20 Function14c2a20
// Adapted bodies: ScrapSuspendedArray_14c2a20::Add follows fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); SuspendedArray_14c2a20::RemoveFast, QItemPtr, QBegin, QEnd and ArrayIterator_14c2a20 follow momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (CC0-1.0) through bscore/BSTArray_ce0980.h.
#include "FreeFunction_14c2a20.h"

// Moves suspended stack entries whose stack ID is present in the filter tree and active into the output scratch array.
void Function14c2a20(SuspendedArray_14c2a20* a_entries, Context_14c2a20* a_ctx, bool a_fastRemove)
{
    ForEachResult_14c2a20 status = ForEachResult_14c2a20::kContinue;
    for (ArrayIterator_14c2a20 it = a_entries->QBegin();
         it != a_entries->QEnd() && status == ForEachResult_14c2a20::kContinue;) {
        bool remove = false;
        status = a_ctx->Visit(*it, remove);
        if (remove) {
            if (a_fastRemove) {
                it = a_entries->RemoveFast(it, 1);
            } else {
                it = a_entries->RemoveAt(it);
            }
        } else {
            ++it;
        }
    }
}
