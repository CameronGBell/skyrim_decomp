// Source exposure: mixed (the pinned image listing and its class descriptions; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaf2340 hkbStateMachine::Activate
// Adapted bodies: none
#include "hkbStateMachine_af2340.h"

namespace
{
    // What the error reporter is told: the kind of message and the number of this one.
    constexpr std::int32_t kWarning = 1;
    constexpr std::int32_t kWarningId = static_cast<std::int32_t>(0xA781B89F);
}

// Makes the machine active: sizes the two arrays of transition flags, reports transitions whose events are missing and
// enters the start state.
void hkbStateMachine::Activate(const hkbContext& a_context)
{
    if (isActive) {
        return;
    }

    if (wildcardTransitions) {
        const std::int32_t numWildcards = wildcardTransitions->transitions._size;
        ReserveExactly(wildcardTransitionFlags, numWildcards);
        SetSize(wildcardTransitionFlags, numWildcards);
    }

    std::int32_t       maxNumTransitions = 0;
    const std::int32_t numStates = states._size;
    for (std::int32_t i = 0; i < numStates; ++i) {
        const TransitionInfoArray* const transitions = states._data[i]->transitions;
        std::int32_t                     numTransitions = 0;
        if (transitions) {
            numTransitions = transitions->transitions._size;
        }
        maxNumTransitions = maxNumTransitions > numTransitions ? maxNumTransitions : numTransitions;

        for (std::int32_t j = 0; j < numTransitions; ++j) {
            if (states._data[i]->transitions->transitions._data[j].eventId == -1) {
                hkStringBuf message;
                message.Printf(g_noEvent19e3ad8, GetText(name), GetText(states._data[i]->name), states._data[i]->transitions->transitions._data[j].toStateId);
                g_hkError->Message(kWarning, kWarningId, message.cString(), g_file19e3b18, 0x53D);
            } else if (((states._data[i]->transitions->transitions._data[j].flags & TransitionInfo::kUseTriggerInterval) && states._data[i]->transitions->transitions._data[j].triggerInterval.enterEventId == -1 && states._data[i]->transitions->transitions._data[j].triggerInterval.exitEventId == -1) ||
                       ((states._data[i]->transitions->transitions._data[j].flags & TransitionInfo::kUseInitiateInterval) && states._data[i]->transitions->transitions._data[j].initiateInterval.enterEventId == -1 && states._data[i]->transitions->transitions._data[j].initiateInterval.exitEventId == -1)) {
                hkStringBuf message;
                message.Printf(g_emptyInterval19e3b40, GetText(name), GetText(states._data[i]->name), states._data[i]->transitions->transitions._data[j].toStateId);
                g_hkError->Message(kWarning, kWarningId, message.cString(), g_file19e3b18, 0x543);
            }
        }
    }

    if (maxNumTransitions > 0) {
        ReserveExactly(transitionFlags, maxNumTransitions);
        SetSize(transitionFlags, maxNumTransitions);
    }

    const std::int32_t startState = FindStartState(a_context);
    Functionaf7e60(startState, true, a_context, false);
    sub_140A1CB80(a_context, startState);
    isActive = true;
    echoNextUpdate = false;
}
