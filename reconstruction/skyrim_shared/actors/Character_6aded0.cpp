// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6aded0 Character::Function6aded0
// CI hash: 0x6aded0 ?Function6aded0@Character@@QEAAX_N@Z
// Adapted bodies: none
#include "Character_6aded0.h"

// Hands a flag on to the process, which keeps it with the middle-high data. Does nothing without a process.
void Character::Function6aded0(bool a_value)
{
    if (currentProcess != nullptr) {
        currentProcess->Function701380(a_value);
    }
}
