// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb76e0 BSEventOnDeactivateModifier::IsValid
// CI hash: 0xbb76e0 ?IsValid@BSEventOnDeactivateModifier@@QEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none
#include "BSEventOnDeactivateModifier_bb76e0.h"

// Whether an event is set; otherwise explains what is missing.
bool BSEventOnDeactivateModifier::IsValid(hkStringPtr& a_error) const
{
    if (eventId == -1) {
        a_error = g_eventNeedsEventSet;
    }
    return eventId != -1;
}
