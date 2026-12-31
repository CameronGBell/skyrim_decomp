// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, community headers and sibling symbol-file names; FreeFunction_10c1d0.h and FreeFunction_10c240.h for the bounded copy callees).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x610d20 Function610d20
// CI hash: 0x610d20 ?Function610d20@@YAXPEAUObj_610d20@@@Z
// Adapted bodies: none
#include "FreeFunction_610d20.h"

// Clears the object's text and callback and resets its timer to -1.
void Function610d20(Obj_610d20* a_self)
{
    // literal: OBSERVED; empty string
    a_self->text20.Set("");
    a_self->callback30 = nullptr;
    a_self->timer70 = -1.0f;
}
