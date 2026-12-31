// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, through the shared headers, community declarations, CrashLogger PDB names, sibling symbol map names and reported similarities to sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf3880 hkbStateMachine::StateInfo::StateInfo
// Adapted bodies: none.
#include "hkbStateMachine_af3880.h"

// Copy a state with the supplied listeners, sharing its generator, transitions and notifications.
hkbStateMachine::StateInfo::StateInfo(const StateInfo& a_rhs, const hkArray<hkReferencedObject*>& a_listeners) :
    hkbBindable(a_rhs),
    generator(a_rhs.generator),
    name(a_rhs.name),
    stateId(a_rhs.stateId),
    probability(a_rhs.probability),
    enable(a_rhs.enable)
{
    transitions = a_rhs.transitions;
    enterNotifyEvents = a_rhs.enterNotifyEvents;
    exitNotifyEvents = a_rhs.exitNotifyEvents;
    listeners = a_listeners;
}
