// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing using the merged BSTArray declaration in bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x539830 Function539830
// Adapted bodies: none
#include "FreeFunction_539830.h"

// Checks whether a_item is present in any of the three pointer arrays.
bool Function539830(const Container_539830* a_self, void* a_item)
{
    return a_self->array58.Find(a_item) != BSTArrayBase::kNoIndex
        || a_self->array40.Find(a_item) != BSTArrayBase::kNoIndex
        || a_self->array70.Find(a_item) != BSTArrayBase::kNoIndex;
}
