// Near miss: 63.75% | register-schedule
// Source exposure: mixed (community and sibling declarations through project array headers, pinned image listing).
// Code origin: original reconstruction using the existing search and growth declarations in bscore/BSTArrayFindAppend_645480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dee10 Function4dee10
// Adapted bodies: none
#include "include/4dee10/FreeFunction_4dee10.h"

// Append a pointer to the heap array if absent. Return one for a new entry.
std::uint32_t Function4dee10(const Owner4dee10* a_self, Entry4dee10* a_item)
{
    if (BSTArrayFindAppend_645480::Find(*a_self->entries, a_item) != BSTArrayFindAppend_645480::kNotFound) {
        return 0;
    }

    AppendSlot(a_self->entries) = a_item;
    return 1;
}
