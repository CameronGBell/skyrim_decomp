// Source exposure: mixed (community declarations; the sources of the included header; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the class is declared and labelled in the included PlayerControls_7ad450.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7af580 PlayerControls::Function7af580
// change: GUESS(low)
// Adapted bodies: none; the array members are in bscore/BSTArray_ce0a20.h
#include "PlayerControls_7af580.h"

// Drops the queued registrations of a handler; its queued removals stay.
void PlayerControls::Function7af580(PlayerInputHandler* a_handler)
{
    BSTArrayIterator<PendingHandlerChange> change = pendingHandlerChanges.Begin();
    while (change != pendingHandlerChanges.End()) {
        if ((*change).handler == a_handler && (*change).addHandler) {
            change = pendingHandlerChanges.Remove(change);
        } else {
            ++change;
        }
    }
}
