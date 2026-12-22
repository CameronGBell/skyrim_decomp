// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26df70 TESFurniture::ctor
// CI hash: 0x26df70 ??0TESFurniture@@QEAA@XZ
// Adapted bodies: none
#include "TESFurniture_26df70.h"

// Constructs a TESFurniture form, initializes its entry-point array and workbench fields, and sets form flags.
TESFurniture::TESFurniture() :
    TESObjectACTI(),
    entryPointDataArray()
{
    workBenchData.benchType = 0u;
    workBenchData.usesSkill = 0xFFu;
    formType = 0x28u;
    furnFlags = 0u;
    associatedForm = nullptr;
    TESObjectACTI::InitializeData();
    SetFormFlag(true);
}
