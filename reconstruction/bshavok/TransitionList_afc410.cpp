// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafc410 TransitionList::Add
// CI hash: 0xafc410 ?Add@TransitionList@@QEAAXPEAUTransition@@@Z
// Adapted bodies: none
#include "TransitionList_afc410.h"

// Adds a transition; it goes before those that start at its target.
void TransitionList::Add(Transition* a_transition)
{
    if (a_transition->target) {
        for (std::int32_t i = 0, count = transitions._size; i < count; i++) {
            Transition* other = transitions._data[i];
            if (a_transition->target == other->source) {
                transitions._data[i] = a_transition;
                a_transition = other;
            }
        }
    }
    transitions.PushBack(g_containerHeapAllocator, a_transition);
}
