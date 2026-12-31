// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. The table search follows the merged twin at 0x322130, skyrim_shared/audio/BGSMaterialType_3220d0.h.
// Adapted bodies: MovementTypeTable::Erase, from MaterialTypeTable::Erase of the twin 0x322130 (skyrim_shared/audio/BGSMaterialType_3220d0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3932c0 BGSMovementType::~BGSMovementType
// 0x393c20 BGSMovementType::`scalar deleting destructor'
// CI hash: 0x3932c0 ??1BGSMovementType@@UEAA@XZ
// CI hash: 0x393c20 ??_GBGSMovementType@@UEAAPEAXI@Z
#include "BGSMovementType_3932c0.h"

// Takes the type out of the table of names before its form data goes.
BGSMovementType::~BGSMovementType()
{
    g_movementTypes209a290.Erase(movement.kindName);
    ClearData();
}
