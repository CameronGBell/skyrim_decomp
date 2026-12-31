// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling names through the included header).
// Code origin: original; the statements are the clearing step of the merged TESActorBaseData_1ddfe0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ddf90 TESActorBaseData_1ddf90::Function1ddf90
// CI hash: 0x1ddf90 ?Function1ddf90@TESActorBaseData_1ddf90@@QEAAXXZ
// Adapted bodies: the compared body, from the clearing step of the merged TESActorBaseData_1ddfe0.cpp
#include "TESActorBaseData_1ddf90.h"

// Removes the actor base from all its factions and keeps the storage of the list.
void TESActorBaseData_1ddf90::Function1ddf90()
{
    AutoMemContext context(kFactionMemoryContext);
    factions.RemoveAll();
}
