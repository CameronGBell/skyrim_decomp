// Source exposure: mixed (the pinned image listing; included bscore/AutoMemContext.h and bscore/BSSpinLockGuard_9c2260.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext and BSSpinLockGuard from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c2120 Function9c2120
// Adapted bodies: none in this file; bscore/AutoMemContext.h and bscore/BSSpinLockGuard_9c2260.h disclose their own.
#include "FreeFunction_9c2120.h"

// Clears all occupied entries in a_self under its spin lock and resets the free-slot counters.
void Function9c2120(Table_9c2120* a_self)
{
    AutoMemContext  memCtx(0x14);
    BSSpinLockGuard guard(a_self->lock0C);
    a_self->Clear(&OnClear_9c2bf0, false);
}
