// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbContext_ad7b10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7be0 hkbCharacter::SendEvent
// CI hash: 0xad7be0 ?SendEvent@hkbCharacter@@QEAAXAEBUhkbEvent@@@Z
// Adapted bodies: none
#include "hkbCharacter_ad7be0.h"

// Hands an event to the behavior graph if it is running.
void hkbCharacter::SendEvent(const hkbEvent& a_event)
{
    if (behaviorGraph && behaviorGraph->isActive) {
        hkbContext context(this, GetUnk138(), GetUnk130(), nullptr);
        behaviorGraph->HandleEvent(context, a_event);
    }
}
