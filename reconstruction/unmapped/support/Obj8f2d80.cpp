// Source exposure: mixed (pinned image and shared declarations, community, sibling and CrashLogger PDB declarations through the included headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f2d80 Obj8f2d80::Function8f2d80
// Adapted bodies: none
// CI hash: 0x8f2d80 ?Function8f2d80@Obj8f2d80@@QEBAMXZ
#include "Obj8f2d80.h"

// Read the blackboard value and enforce a minimum for the flagged modes.
float Obj8f2d80::Function8f2d80() const
{
    float value;
    if (controller) {
        value = controller->blackboard->GetValue(g_combatBlackboardKey20b9ff0);
    } else {
        value = 0.0f;
    }
    if (!(flags & 0x1C0000) || value > g_minimum8f2d80) {
        return value;
    }
    return g_minimum8f2d80;
}
