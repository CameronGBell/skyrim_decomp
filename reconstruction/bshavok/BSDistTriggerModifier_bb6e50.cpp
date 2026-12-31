// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbNode_b06940.h, the sources named there; locations in FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb6e50 BSDistTriggerModifier::BSDistTriggerModifier
// CI hash: 0xbb6e50 ??0BSDistTriggerModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "BSDistTriggerModifier_bb6e50.h"

// A copy; its own flag marks the user data.
BSDistTriggerModifier::BSDistTriggerModifier(const BSDistTriggerModifier& a_rhs) :
    hkbModifier(a_rhs),
    targetPosition(a_rhs.targetPosition),
    distance(a_rhs.distance),
    distanceTrigger(a_rhs.distanceTrigger),
    triggerEvent(a_rhs.triggerEvent)
{
    userData |= 1;
}
