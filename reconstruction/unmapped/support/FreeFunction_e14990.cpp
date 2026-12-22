// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14990 Functione14990
// Adapted bodies: none
// Functione14990, ListNode_e14990, ListOwner_e14990, handle_00, next_08, prev_10, head_28, g_resetHandle_17c8130: GUESS(low) STANDIN
#include "FreeFunction_e14990.h"

void Functione14990(ListOwner_e14990* a_owner, ListNode_e14990* a_node)
{
    g_resetHandle_17c8130(a_node->handle_00);
    a_node->next_08 = a_owner->head_28;
    a_node->prev_10 = nullptr;
    a_owner->head_28 = a_node;
}
