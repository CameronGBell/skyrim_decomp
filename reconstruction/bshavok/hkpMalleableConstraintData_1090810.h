// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; a merged header of this project).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ahkpMalleableConstraintData: EXE_RTTI; the file is named after its base class
#pragma once

#include "bshavok/hkpMalleableConstraintData_b79a70.h"

// The engine's access class for malleable constraints.
class ahkpMalleableConstraintData : public hkpMalleableConstraintData
{
public:
    ahkpMalleableConstraintData();  // compared: 0x1090810
};
static_assert(sizeof(ahkpMalleableConstraintData) == 0x40, "ahkpMalleableConstraintData size");
