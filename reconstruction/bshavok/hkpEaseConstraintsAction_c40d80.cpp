// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc40d80 hkpEaseConstraintsAction::hkpEaseConstraintsAction
// CI hash: 0xc40d80 ??0hkpEaseConstraintsAction@@QEAA@AEBU?$hkArray@PEAVhkpEntity@@@@_K@Z
// Adapted bodies: none
#include "hkpEaseConstraintsAction_c40d80.h"

// Remembers how the constraints of these bodies are before anything changes them.
hkpEaseConstraintsAction::hkpEaseConstraintsAction(const hkArray<hkpEntity*>& a_entities, std::uint64_t a_userData) :
    hkpArrayAction(a_entities, a_userData),
    duration(-1.0f),
    timePassed(0.0f)
{
    CollectSupportedConstraints filter;
    CollectConstraints(a_entities, constraints, filter);
    SaveOriginalValues(originalValues, constraints);
}
