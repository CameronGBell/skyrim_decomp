// Source exposure: mixed (the pinned image listing; through the headers, community declarations, CrashLogger PDB names and sibling declarations; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf4a70 hkbStateMachine::Functionaf4a70
// Adapted bodies: none.
#include "hkbStateMachine_af4a70.h"

// Chooses the transition whose effect a_transition uses, then starts it: the best one to its target state from the current
// state or from any state, if that one has a higher priority than the transition itself.
void hkbStateMachine::Functionaf4a70(const hkbContext& a_context, ProspectiveTransitionInfo& a_transition)
{
    hkHeapArray<TransitionInfoReference> fromState;
    findBestTransitions(nullptr, static_cast<std::int16_t>(currentStateIndexAndEntered >> 1), -1, a_transition.toStateId, true,
        false, false, a_context, fromState);
    hkHeapArray<TransitionInfoReference> fromAnyState;
    findBestTransitions(nullptr, -1, -1, a_transition.toStateId, true, false, true, a_context, fromAnyState);

    const hkbBehaviorGraph& graph = *a_context.character->behaviorGraph;
    const TransitionInfo*   best = fromState._size == 0 ? nullptr : &getTransitionInfo(graph, fromState._data[0]);
    const TransitionInfo*   bestAny = fromAnyState._size == 0 ? nullptr : &getTransitionInfo(graph, fromAnyState._data[0]);

    if (bestAny && (!best || bestAny->priority > best->priority)) {
        if (bestAny->priority > getTransitionInfo(graph, a_transition.transitionInfoReference).priority) {
            a_transition.transitionInfoReferenceForTE = fromAnyState._data[0];
        }
    } else if (best) {
        if (best->priority > getTransitionInfo(graph, a_transition.transitionInfoReference).priority) {
            a_transition.transitionInfoReferenceForTE = fromState._data[0];
        }
    }
    StartTransition(a_context, a_transition, false);

    fromAnyState.ClearAndDeallocate();
    fromState.ClearAndDeallocate();
}
