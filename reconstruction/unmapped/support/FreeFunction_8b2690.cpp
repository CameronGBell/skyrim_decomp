// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b2690 Function8b2690
// Adapted bodies: none.
#include "FreeFunction_8b2690.h"

// Updates a timed child-thread selector node, starting, ascending, failing, or re-selecting its active child.
void Function8b2690(void* a_unused, Thread_8b2690* a_thread)
{
    (void)a_unused;
    Thread_8b2690* const cur = g_tlsThread_6a0;
    Node_8b2690* const   node = reinterpret_cast<Node_8b2690*>(a_thread->stackBase00 + a_thread->stackOffset120);
    Thread_8b2690* const child = node->child08;
    void* const          curNode = cur->node138;
    if (!child->node138) {
        const std::uint32_t state = child->state148;
        if (state == 2u) {
            if (node->index10 != -1) {
                node->StartChild_86d870(child, node->index10, true);
                node->timer18.Start(node->interval14);
            } else {
                Fail_8728f0();
            }
        } else {
            if (state == 1u) {
                cur->SetFailed_8732d0(true);
            }
            g_tlsThread_6a0->Ascend_872fa0();
        }
    } else if (node->timer18.Elapsed() && child->state148 != 2u) {
        const std::int32_t nextIdx = node->sub01.Select_870110(curNode, -1);
        if (nextIdx != node->index10) {
            node->index10 = nextIdx;
            node->child08->Abort_873160();
            g_tlsThread_6a0->flags150 |= 1u;
            return;
        }
        node->timer18.Start(node->interval14);
    }
}
