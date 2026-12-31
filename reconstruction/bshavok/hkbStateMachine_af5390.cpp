// Source exposure: mixed (the pinned image listing; through hkArrayOps.h and hkbStateMachine_af4a30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf5390 hkbStateMachine::collectTransitions
// Adapted bodies: none.
#include "hkbStateMachine_af5390.h"

void hkbStateMachine::collectTransitions(const hkbStateMachine* a_nestedStateMachine, std::int16_t a_stateIndex,
    std::int32_t a_eventId, std::int32_t a_toStateId, bool a_anyEvent, bool a_anyToState, bool a_wildcard,
    const hkbContext& a_context, hkArray<TransitionInfoReference>& a_transitionsOut)
{
    const TransitionInfoArray*   transitions;
    const hkArray<std::uint8_t>* flags;
    if (a_stateIndex == -1) {
        transitions = wildcardTransitions;
        flags = &wildcardTransitionFlags;
    } else {
        transitions = states._data[a_stateIndex]->transitions;
        flags = &transitionFlags;
    }
    if (!transitions) {
        return;
    }

    for (std::int32_t i = 0; i < transitions->transitions._size; ++i) {
        const TransitionInfo& info = transitions->transitions._data[i];
        const bool            inInterval = (flags->_data[i] & 1) != 0;
        if (!a_anyToState && info.toStateId != a_toStateId) {
            continue;
        }
        if (!states._data[findStateIndex(info.toStateId)]->enable) {
            continue;
        }
        if (a_wildcard) {
            if (!(info.flags & TransitionInfo::kGlobalWildcard)) {
                continue;
            }
            if (currentStateId == info.toStateId && !(info.flags & TransitionInfo::kSelfTransition)) {
                continue;
            }
        }
        if ((info.flags & TransitionInfo::kUseTriggerInterval) && !inInterval) {
            continue;
        }
        if (info.flags & TransitionInfo::kDisabled) {
            continue;
        }
        if (!a_anyEvent && info.eventId != a_eventId) {
            if (a_eventId == -1) {
                continue;
            }
            if (!(a_eventId == returnToPreviousStateEventId && info.toStateId == previousStateId &&
                    previousStateId != currentStateId && !(info.flags & TransitionInfo::kDisableReturn)) &&
                !(a_eventId == randomTransitionEventId && !(info.flags & TransitionInfo::kDisableRandom))) {
                continue;
            }
        }
        if (info.flags & TransitionInfo::kFromNestedStateValid) {
            if (!a_nestedStateMachine || info.fromNestedStateId != a_nestedStateMachine->currentStateId) {
                continue;
            }
        }
        if (info.condition && !(info.flags & TransitionInfo::kDisableCondition) && !info.condition->isTrue(a_context)) {
            continue;
        }

        // A new element that names no transition is appended first, then filled.
        hkArrayOps::ReserveOne(a_transitionsOut);
        new (hkArrayOps::End(a_transitionsOut)) TransitionInfoReference;
        TransitionInfoReference& reference = a_transitionsOut._data[a_transitionsOut._size++];
        reference.fromStateIndex = a_stateIndex;
        reference.transitionIndex = static_cast<std::int16_t>(i);
    }
}
