// Source exposure: mixed (the image's run-time type information; the pinned image listing; a resembling sibling source, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x851290 CombatGroupArray_851290::~CombatGroupArray_851290
// CI hash: 0x851290 ??1CombatGroupArray_851290@@QEAA@XZ
// Adapted bodies: none
#include "CombatGroupArray_851290.h"

// Clears the array first (guess: 0x8514f0 deletes the groups), then frees its storage.
CombatGroupArray_851290::~CombatGroupArray_851290()
{
    Function8514f0();
}
