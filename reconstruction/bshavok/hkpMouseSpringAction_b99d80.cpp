// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb99d80 hkpMouseSpringAction::SetMousePosition
// CI hash: 0xb99d80 ?SetMousePosition@hkpMouseSpringAction@@QEAAXAEBUhkVector4@@@Z
// Adapted bodies: none
#include "hkpMouseSpringAction_b99d80.h"

// The body has to be awake to follow the mouse.
void hkpMouseSpringAction::SetMousePosition(const hkVector4& a_position)
{
    if (!IsNearZero3(_mm_sub_ps(a_position.quad, mousePosition.quad))) {  // subtracts all lanes at once
        if (body && body->world) {
            body->Activate();
        }
    }
    mousePosition = a_position;
}
