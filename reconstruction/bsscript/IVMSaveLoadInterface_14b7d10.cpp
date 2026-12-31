// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the memory context and the type table's owner come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b7d10 BSScript::IVMSaveLoadInterface_14b7d10::CleanupSave
// CI hash: 0x14b7d10 ?CleanupSave@IVMSaveLoadInterface_14b7d10@BSScript@@QEAAXXZ
// Adapted bodies: none
#include "IVMSaveLoadInterface_14b7d10.h"

// Drops what was gathered for a save: the two numbers, the names and the types.
void BSScript::IVMSaveLoadInterface_14b7d10::CleanupSave()
{
    AutoMemContext context(kSaveMemContext);
    unk94B4 = 0;
    unk94B8 = 0;
    writableStringTable.Reset();
    Owner14aca40::Destroy14aca40(&writeableTypeTable);
}
