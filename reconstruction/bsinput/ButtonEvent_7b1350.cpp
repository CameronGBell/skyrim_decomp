// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7b1350 ButtonEvent::ButtonEvent
// CI hash: 0x7b1350 ??0ButtonEvent@@QEAA@XZ
// Adapted bodies: none
#include "ButtonEvent_7b1350.h"

// Makes a button event without a device, for a button that is at rest.
ButtonEvent::ButtonEvent() :
    IDEvent(kNoDevice, kButtonEvent),
    value(0.0f),
    heldDownSecs(0.0f)
{
}
