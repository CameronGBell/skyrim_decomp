// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6b6590 Actor::IsFlagClear6b6590
// Adapted bodies: none
#include "Actor_6b6590.h"

// Reads the flag byte of the process; -1 without a process, so that this does not count as a clear flag.
inline int GetFlag137(const AIProcess* currentProcess)
{
    if (currentProcess) {
        return currentProcess->flag137;
    }
    return -1;
}

bool Actor::IsFlagClear6b6590() const
{
    return GetFlag137(currentProcess) == 0;
}
