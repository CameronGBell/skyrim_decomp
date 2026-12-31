// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and a Fallout 4 sibling declaration through hkbEventQueue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb7970 BSEventOnFalseToTrueModifier::Update
// CI hash: 0xbb7970 ?Update@BSEventOnFalseToTrueModifier@@UEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none here; hkbEventQueue::Enqueue is included, not copied
#include "BSEventOnFalseToTrueModifier_bb7970.h"

// Sends the event of each slot that is on now and was not on at the last update, then notes which ones are on.
// Without an event queue nothing is sent, but the slots are noted all the same.
void BSEventOnFalseToTrueModifier::Update(const hkbContext& a_context, float)
{
    if (a_context.GetEventQueue()) {
        if (!wasVariable[0] && slot1.enabled && slot1.variable && slot1.event.id != -1) {
            a_context.GetEventQueue()->Enqueue(slot1.event, this);
        }
        if (!wasVariable[1] && slot2.enabled && slot2.variable && slot2.event.id != -1) {
            a_context.GetEventQueue()->Enqueue(slot2.event, this);
        }
        if (!wasVariable[2] && slot3.enabled && slot3.variable && slot3.event.id != -1) {
            a_context.GetEventQueue()->Enqueue(slot3.event, this);
        }
    }
    wasVariable[0] = slot1.enabled && slot1.variable;
    wasVariable[1] = slot2.enabled && slot2.variable;
    wasVariable[2] = slot3.enabled && slot3.variable;
}
