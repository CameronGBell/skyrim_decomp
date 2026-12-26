// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; declarations of unmapped/support/CombatPathBuilder_8dec00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8e1620 CombatPathBuilderOpen::CombatPathBuilderOpen
// Adapted bodies: none
#include "CombatPathBuilderOpen_8e1620.h"

// Builds the base, then makes the separate slot share the base's path request.
CombatPathBuilderOpen::CombatPathBuilderOpen(const PathRequestPtr& a_request, const PathControllerPtr& a_controller) :
    CombatPathBuilder(a_request, a_controller)
{
    unk50.request = request;
}
