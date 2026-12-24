// Source exposure: binary-analysis (pinned image listing).
// Code origin: reconstruction from the pinned image listing; the same guarded close-and-reset destructor as the matched twin at 0x14819a0, with this table's close entry at its own offset
// SPDX-License-Identifier: CC0-1.0
// 0x14819e0 Obj14819e0::~Obj14819e0
// CI hash: 0x14819e0 ??1Obj14819e0@@QEAA@XZ
// Adapted bodies: the destructor, the same as that of its twin 0x14819a0 (unmapped/support/Obj14819a0_14819a0.cpp)
#include "Obj14819e0.h"

// Closes the handle once, then marks both fields as released.
Obj14819e0::~Obj14819e0()
{
    if (field00 != -1 && field08 != -1) {
        ops->close(this);
        field08 = -1;
        field00 = -1;
    }
}
