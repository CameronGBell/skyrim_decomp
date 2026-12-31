// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x563800 Owner563800::SetHeldObject563800
// CI hash: 0x563800 ?SetHeldObject563800@Owner563800@@QEAAXPEAVHeldObject563800@@@Z
// Adapted bodies: none
#include "Owner563800_563800.h"

// Holds a reference to the object in place of the earlier one while the word at 0xC8 is set.
void Owner563800::SetHeldObject563800(HeldObject563800* a_object)
{
    if (enabledC8 != 0) {
        heldObject = a_object;
    }
}
