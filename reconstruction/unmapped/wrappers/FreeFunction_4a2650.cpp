// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4a2650 Function4a2650
// CI hash: 0x4a2650 ?Function4a2650@@YA_NPEBUNode4a2650@@PEBX@Z
// Adapted bodies: none
// Function4a2650, Node4a2650, value0, next8: GUESS(low) STANDIN
#include "FreeFunction_4a2650.h"

// Searches a singly linked list for a matching pointer value.
bool Function4a2650(const Node4a2650* a_node, const void* a_target)
{
    while (a_node && a_node->value0 != a_target)
    {
        a_node = a_node->next8;
    }
    return a_node != nullptr;
}
