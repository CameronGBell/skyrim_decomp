// Source exposure: mixed (the pinned image listing and its class descriptions; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf2d60 hkbStateMachine::isValid
// Adapted bodies: none.
#include "hkbStateMachine_af2d60.h"

// Checks the states and transitions; on failure the error text says what is wrong.
bool hkbStateMachine::isValid(hkStringPtr& a_errorString)
{
    if (states._size == 0) {
        a_errorString = g_noStates19e38d0;
        return false;
    }
    if (startStateMode == StartStateMode::kDefault && findStateIndex(startStateID) == -1) {
        a_errorString = g_noStartState19e38f8;
        return false;
    }
    if (startStateMode == StartStateMode::kChooser && !startStateChooser) {
        a_errorString = g_noChooser19e3918;
        return false;
    }
    if (states._size > 0x8000) {
        a_errorString = g_tooManyStates19e3940;
        return false;
    }

    hkStringBuf errors;
    for (std::int32_t i = 0; i < states._size; ++i) {
        const StateInfo*           state = states._data[i];
        const TransitionInfoArray* array = state->transitions;
        if (array) {
            for (std::int32_t j = 0; j < array->transitions._size; ++j) {
                const TransitionInfo& info = array->transitions._data[j];
                if (info.eventId == -1) {
                    hkStringBuf line(g_from19e3990);
                    line += GetText(state->name);
                    line += g_to19e39a8;
                    line += GetText(states._data[findStateIndex(info.toStateId)]->name);
                    line += g_noEvent19e39b8;
                    errors += line.cString();
                } else if (((info.flags & TransitionInfo::kUseTriggerInterval) && info.triggerInterval.enterEventId == -1 && info.triggerInterval.exitEventId == -1) ||
                           ((info.flags & TransitionInfo::kUseInitiateInterval) && info.initiateInterval.enterEventId == -1 && info.initiateInterval.exitEventId == -1)) {
                    hkStringBuf line(g_from19e3990);
                    line += GetText(state->name);
                    line += g_to19e39a8;
                    line += GetText(states._data[findStateIndex(info.toStateId)]->name);
                    line += g_emptyInterval19e39e0;
                    errors += line.cString();
                } else if (info.flags & TransitionInfo::kAbutAtEndOfFromGenerator) {
                    hkStringBuf line(g_from19e3990);
                    line += GetText(state->name);
                    line += g_to19e39a8;
                    line += GetText(states._data[findStateIndex(info.toStateId)]->name);
                    line += g_flag400019e3a30;
                    errors += line.cString();
                }
            }
        }
    }

    const TransitionInfoArray* wildcards = wildcardTransitions;
    if (wildcards) {
        for (std::int32_t j = 0; j < wildcards->transitions._size; ++j) {
            const TransitionInfo& info = wildcards->transitions._data[j];
            if (info.eventId == -1 && !info.condition) {
                hkStringBuf line(g_wildcard19e3a80);
                line += GetText(states._data[findStateIndex(info.toStateId)]->name);
                line += g_noCondition19e3aa0;
                errors += line.cString();
            }
        }
    }

    if (errors.getLength() == 0) {
        return true;
    }
    a_errorString = errors.cString();
    return false;
}
