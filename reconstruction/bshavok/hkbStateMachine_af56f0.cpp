// Source exposure: mixed (the pinned image listing; through the headers, community declarations, CrashLogger PDB names and sibling declarations; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the sibling body cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf56f0 hkbStateMachine::findBestTransitions
// Adapted bodies: hkbStateMachine::findBestTransitions.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14189c6c0.cpp:277 (hkbStateMachine::findBestTransitions; CC0-1.0)
#include "hkbStateMachine_af56f0.h"

// The bits of a transition's entry in the flag arrays that say which of its two intervals is open.
static constexpr std::uint8_t kInTriggerInterval = 1;
static constexpr std::uint8_t kInInitiateInterval = 2;

// Lists the allowed transitions of one state, or of the wildcard array, that have the highest priority.
void hkbStateMachine::findBestTransitions(const hkbStateMachine* a_nestedStateMachine, std::int16_t a_stateIndex,
    std::int32_t a_eventId, std::int32_t a_toStateId, bool a_anyEvent, bool a_anyToState, bool a_wildcard,
    const hkbContext& a_context, hkArray<TransitionInfoReference>& a_transitionsOut)
{
    const TransitionInfoArray* transitions;
    hkArray<std::uint8_t>*     flags;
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
    Functionaf4f70(transitions, *flags);

    for (std::int32_t i = 0; i < transitions->transitions._size; ++i) {
        const TransitionInfo& info = transitions->transitions._data[i];
        const bool            inInterval = flags->_size == 0 || (flags->_data[i] & kInTriggerInterval) != 0;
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

        if (a_transitionsOut._size != 0) {
            const TransitionInfoReference& bestReference = a_transitionsOut._data[0];
            const TransitionInfo*          best = &getTransitionInfo(*a_context.character->behaviorGraph, bestReference);
            bool                  clearExisting = false;
            if (best->priority < info.priority) {
                clearExisting = true;
            } else if (best->priority == info.priority) {
                if (!(((best->flags & TransitionInfo::kUseInitiateInterval) &&
                          (*(a_transitionsOut._data[0].fromStateIndex == -1 ?
                                   &wildcardTransitionFlags._data[a_transitionsOut._data[0].transitionIndex] :
                                   &transitionFlags._data[a_transitionsOut._data[0].transitionIndex]) &
                              kInInitiateInterval) == 0) ||
                        (best->flags & TransitionInfo::kAbutAtEndOfFromGenerator))) {
                    continue;
                }
                if (!(((info.flags & TransitionInfo::kUseInitiateInterval) && (flags->_data[i] & kInInitiateInterval) == 0) || (info.flags & TransitionInfo::kAbutAtEndOfFromGenerator))) {
                    clearExisting = true;
                }
            } else {
                continue;
            }
            if (clearExisting) {
                a_transitionsOut._size = 0;
            }
        }

        // A new element that names no transition is appended first, then filled.
        hkArrayOps::ReserveOne(a_transitionsOut);
        new (hkArrayOps::End(a_transitionsOut)) TransitionInfoReference;
        TransitionInfoReference& reference = a_transitionsOut._data[a_transitionsOut._size++];
        reference.fromStateIndex = a_stateIndex;
        reference.transitionIndex = static_cast<std::int16_t>(i);
    }
}
