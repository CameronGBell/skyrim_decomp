// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f04f0 AIProcess::SetProcessLevelMiddleHigh
// Adapted bodies: none.
#include "AIProcess_6f04f0.h"

// Set the middle-high level, creating missing state on promotion or dropping high state on demotion.
void AIProcess::SetProcessLevelMiddleHigh()
{
    level = 1;
    if (!middle) {
        if (!low) {
            low = new AIProcessLow();
        }
        middle = new AIProcessMiddle();
        if (!auxiliary) {
            auxiliary = new AIProcessAuxiliary();
        }
    } else if (high) {
        delete high;
        high = nullptr;
    }
}
