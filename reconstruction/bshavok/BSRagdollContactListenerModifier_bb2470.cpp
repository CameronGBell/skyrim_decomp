// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb2470 BSRagdollContactListenerModifier::ContactPointCallback
// Adapted bodies: none.
#include "BSRagdollContactListenerModifier_bb2470.h"

// Notes that the ragdoll touches something other than itself; a contact point with some distance left does not count.
void BSRagdollContactListenerModifier::ContactPointCallback(const hkpContactPointEvent& a_event)
{
    if (a_event.contactPoint->distance < 0.0f) {
        if (ragdollRigidBodies.LastIndexOf(a_event.GetBody(0)) == -1 || ragdollRigidBodies.LastIndexOf(a_event.GetBody(1)) == -1) {
            throwEvent = true;
        }
    }
}
