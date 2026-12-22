// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x78da40 TESActionData::Clone
// Adapted bodies: none
#include "TESActionData_78da40.h"

// Constructs a new TESActionData instance from the memory pool and copies its target references and scalar fields.
TESActionData* TESActionData::Clone()
{
    TESActionData* copy = new TESActionData();
    copy->CopyInput(this);
    copy->CopyOutput(this);
    return copy;
}
