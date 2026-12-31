// Source exposure: mixed (the pinned image listing; CrashLogger name; sibling declarations through hkbStateMachine_af93c0.h and community declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf87b0 hkbStateMachine_af93c0::updateTransitionIntervalsForEvent
// hkArray, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#include "hkbStateMachine_af93c0_af87b0.h"

// Each transition has its own byte of active interval flags.
void hkbStateMachine_af93c0::updateTransitionIntervalsForEvent(int event,
    const TransitionInfoArray* source, hkArray<std::uint8_t>& states)
{
    if (!source) {
        return;
    }
    const int count = source->transitionCount;
    for (int index = 0; index < count; ++index) {
        const TransitionInfo& transition = source->transitions[index];
        std::uint8_t& flags = states._data[index];
        if (transition.flags & TransitionInfo::kUseInitiateInterval) {
            UpdateInterval(flags, TransitionInfo::kUseInitiateInterval, transition.initiateInterval, event);
        }
        if (transition.flags & TransitionInfo::kUseTriggerInterval) {
            UpdateInterval(flags, TransitionInfo::kUseTriggerInterval, transition.triggerInterval, event);
        }
    }
}
