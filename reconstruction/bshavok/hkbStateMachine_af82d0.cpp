// Source exposure: mixed (the pinned image listing and its class descriptions; the public Fallout 4 sibling decompilation; through the header, community declarations and symbol map names).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted body: hkbStateMachine::removeTransitionInternal.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf82d0 hkbStateMachine::removeTransitionInternal
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_f_o2.cpp:161
// Adapted bodies: hkbStateMachine::removeTransitionInternal from the sibling file above, CC0-1.0
#include "hkbStateMachine_af82d0.h"

// Removes the first transition that the event sends to the state, keeping the order of the rest if asked.
void hkbStateMachine::removeTransitionInternal(std::int32_t a_eventId, std::int32_t a_toStateId, bool a_preserveOrder,
    hkArray<TransitionInfo>& a_transitions)
{
    for (std::int32_t i = 0; i < a_transitions._size; ++i) {
        TransitionInfo& transitionInfo = a_transitions._data[i];
        if (transitionInfo.eventId == a_eventId && transitionInfo.toStateId == a_toStateId) {
            if (transitionInfo.transition) {
                transitionInfo.transition->removeReference();
            }
            if (transitionInfo.condition) {
                transitionInfo.condition->removeReference();
            }
            if (a_preserveOrder) {
                removeAtAndCopy(a_transitions, i);
            } else {
                removeAt(a_transitions, i);
            }
            break;
        }
    }
}
