// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x396000 BGSEntryPointPerkEntry::BGSEntryPointPerkEntry
// CI hash: 0x396000 ??0BGSEntryPointPerkEntry@@QEAA@XZ
#include "BGSEntryPointPerkEntry_396000.h"

// Starts an entry without function data, conditions or owning perk, on the first entry point.
BGSEntryPointPerkEntry::BGSEntryPointPerkEntry() : functionData(nullptr), conditions(nullptr), perk(nullptr)
{
    entryData.entryPoint = 0;
    entryData.function = 0;
    entryData.numArgs = 0;
}
