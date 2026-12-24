// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources; CrashLogger PDB names).
// Code origin: twin of 0x12fc1a0 (unmapped/support/Composite12fc1a0): source copied, the class replaced.
// SPDX-License-Identifier: CC0-1.0
// Composite1387750: GUESS(low); the class has no run-time type information
// Slot06, Owner1386b48LockedComposite, flag11: GUESS(low) STANDIN; declared in the included header
// bnet___detail__Composite::Func5_1411864D0, bnet::Composite<bnet::ta::ThreadSafe>: CRASHLOGGER_PDB(59818@2026.10.24); its names for the base function at 0x1382d00 and for the locked composite, for which the shared headers keep neutral names
// Adapted bodies: reconstruction/unmapped/support/Composite12fc1a0.cpp
#pragma once

#include "Owner1386b48.h"

// The composite with the table at 0x1ae65f8. It adds no members: its deleting destructor frees 0x178 bytes.
class Composite1387750 : public Owner1386b48LockedComposite
{
public:
    ~Composite1387750() override;  // 00, deleting destructor at 0x12fadb0
    bool Slot06() override;        // 06, compared: 0x1387750
};
static_assert(sizeof(Composite1387750) == 0x178, "Composite1387750 size");
