// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xace690 hkbBehaviorGraph::SetState
// CI hash: 0xace690 ?SetState@hkbBehaviorGraph@@QEAAXPEAXPEAVhkbNode@@HAEAUStateChangeContext@@_N33@Z
// Adapted bodies: none
#include "hkbBehaviorGraph_ace690.h"

// Puts a state machine of the graph into a state, then updates the list of active nodes if that is needed.
void hkbBehaviorGraph::SetState(void* a_unk1, hkbNode* a_stateMachine, std::int32_t a_state, StateChangeContext& a_context, bool a_unk5, bool a_unk6, bool a_unk7)
{
    a_context.current = a_unk1;
    hkbStateMachine* machine = GetStateMachine(a_stateMachine);
    machine->Functionaf4600(a_state, a_context, a_unk5, a_unk6, a_unk7);
    a_context.current = nullptr;
    if (updateActiveNodes) {
        UpdateActiveNodes(a_context, nullptr);
    }
    a_context.current = nullptr;  // cleared once more, as in the original
}
