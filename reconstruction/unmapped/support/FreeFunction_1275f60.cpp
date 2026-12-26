// Source exposure: mixed (community and sibling declarations through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1275f60 Function1275f60
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_1275f60.h"

// Removes the first entry matching a_key's name (case-insensitively) and identifier from entries150.
void Function1275f60(Manager_1275f60* a_self, Key_1275f60 a_key)
{
    for (auto it = a_self->entries150.Begin(); it != a_self->entries150.End(); ++it) {
        if (a_key == (*it).key00) {
            a_self->entries150.Remove(it);
            break;
        }
    }
}
