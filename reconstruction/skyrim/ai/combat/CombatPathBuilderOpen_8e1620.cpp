// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; through the included header, a sibling body named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8e1620 CombatPathBuilderOpen::CombatPathBuilderOpen
// CI hash: 0x8e1620 ??0CombatPathBuilderOpen@@QEAA@XZ
// Adapted bodies: none
#include "CombatPathBuilderOpen_8e1620.h"

// Builds the base, then makes the separate slot share unk08, which the base constructor is taken to set.
CombatPathBuilderOpen::CombatPathBuilderOpen()
{
    AssignCounted(unk50.held, unk08);
}
