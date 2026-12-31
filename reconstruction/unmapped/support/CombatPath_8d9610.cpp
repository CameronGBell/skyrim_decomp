// Source exposure: mixed (shared actor state and handle lookup headers and the sources they name; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d9610 CombatPath::Function8d9610
// Adapted bodies: none
#include "CombatPath_8d9610.h"

void CombatPath::Function8d9610(float elapsed)
{
    const BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> actor(targetHandle);
    if (actor) {
        Function8d96b0(actor->motion.Function11d6a50(elapsed));
    }
}
