// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbStateMachine_af51f0::canTransition.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaf51f0 hkbStateMachine_af51f0::canTransition
// CI hash: 0xaf51f0 ?canTransition@hkbStateMachine_af51f0@@AEBA_NAEBVhkbBehaviorGraph_af51f0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_c_o2.cpp:84
// Adapted bodies: hkbStateMachine_af51f0::canTransition, from src/f4staging/f4blk_141890000_c_o2.cpp (0x14189c170) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbStateMachine_af51f0.h"

// Says whether the running transition and every waiting one allow another transition to start.
// Labels: hkbStateMachine_af51f0.h.
bool hkbStateMachine_af51f0::canTransition(const hkbBehaviorGraph_af51f0& rootBehavior) const
{
    const ActiveTransitionInfo* active = (m_activeTransitions.m_size > 0) ? &m_activeTransitions[m_activeTransitions.m_size - 1] : 0;
    bool canTrans = (active == 0) || ((((active->m_transitionInfoReference.m_fromStateIndex == -1)
                                            ? &((active->m_transitionInfoReference.m_stateMachineId == -1)
                                                    ? this
                                                    : rootBehavior.m_globalTransitionData->m_stateMachineIdToTemplateMap.getWithDefault(
                                                          active->m_transitionInfoReference.m_stateMachineId, 0))
                                                   ->m_wildcardTransitions->m_transitions[active->m_transitionInfoReference.m_transitionIndex]
                                            : &m_states[active->m_transitionInfoReference.m_fromStateIndex]
                                                   ->m_transitions->m_transitions[active->m_transitionInfoReference.m_transitionIndex])
                                           ->m_flags &
                                       4) == 0);
    for (int i = 0; i < m_delayedTransitions.m_size; ++i) {
        const TransitionInfoReference& ref = m_delayedTransitions[i].m_delayedTransition;
        const TransitionInfo* info;
        if (ref.m_fromStateIndex == -1) {
            const hkbStateMachine_af51f0* sm =
                (ref.m_stateMachineId == -1)
                    ? this
                    : rootBehavior.m_globalTransitionData->m_stateMachineIdToTemplateMap.getWithDefault(ref.m_stateMachineId, 0);
            info = &sm->m_wildcardTransitions->m_transitions[ref.m_transitionIndex];
        } else {
            info = &m_states[ref.m_fromStateIndex]->m_transitions->m_transitions[ref.m_transitionIndex];
        }
        canTrans &= ((info->m_flags & 8) == 0);
    }
    return canTrans;
}
