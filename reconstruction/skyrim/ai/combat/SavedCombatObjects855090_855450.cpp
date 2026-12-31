// Source exposure: mixed (community declarations; the image's run-time type information, through the included headers; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lookup follows CombatCreatorTableBase855090::Find in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x855450 SavedCombatObjects855090::Find
// Adapted bodies: SavedCombatObjectTable855450::Find (in the header), from CombatCreatorTableBase855090::Find in the same merged header
#include "SavedCombatObjects855090_855450.h"

// Finds an object by its number; null when it is not listed. The list keeps the object alive.
CombatObject* SavedCombatObjects855090::Find(std::uint32_t a_id)
{
    CombatObjectPtr855450 object;
    objects.Find(a_id, object);
    return object.object;
}
