// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling sources, CrashLogger PDB names and the executable's run-time type information).
// Code origin: drafted from the pinned image listing; names are labelled in the headers.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcbf70 BShkbAnimationGraph::UpdateControllersbcbf70
// CI hash: 0xbcbf70 ?UpdateControllersbcbf70@BShkbAnimationGraph@@QEAAXPEAUhkbGeneratorOutput@@@Z
// Adapted bodies: none in this file; the header names the one it repeats.
#include "BShkbAnimationGraph_bcbf70.h"

// Moves the values of the float slots into the scene objects, which are looked up first when they are out of date.
void BShkbAnimationGraph::UpdateControllersbcbf70(hkbGeneratorOutput* a_output)
{
    if (targetsDirty) {
        UpdateControllerTargetsbcc140();
    }
    fadeControllers.ForEach(NonTransControllerUpdater(a_output));
}
