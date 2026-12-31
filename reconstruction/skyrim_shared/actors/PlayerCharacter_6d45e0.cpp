// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d45e0 PlayerCharacter::Function6d45e0
// Adapted bodies: none
#include "PlayerCharacter_6d45e0.h"

float PlayerCharacter::Function6d45e0()
{
    if (currentProcess) {
        return currentProcess->Function7270a0();
    }
    return 1.0f;
}
