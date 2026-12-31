// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb999c0 hkpMouseSpringAction::hkpMouseSpringAction
// CI hash: 0xb999c0 ??0hkpMouseSpringAction@@QEAA@PEAVhkpEntity@@@Z
// Adapted bodies: none
#include "hkpMouseSpringAction_b999c0.h"

// Sets the members to their first values.
hkpMouseSpringAction::hkpMouseSpringAction(hkpEntity* a_entity) :
    hkpUnaryAction(a_entity, 0),
    springDamping(0.5f),
    springElasticity(0.3f),
    maxRelativeForce(250.0f),
    objectDamping(0.95f)
{
    positionInBody = _mm_setzero_ps();  // all four lanes are zero
    positionInWorld = _mm_setzero_ps();  // all four lanes are zero
    shapeKey = 0xFFFFFFFF;
    name = g_mouseSpringActionName;
}
