// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60eeb0 Function60eeb0
// Adapted bodies: none
#include "FreeFunction_60eeb0.h"

// Invokes g_callback17c8270 on node->ctx08, destroys the node, and deletes it when ptr00 is non-null.
void Function60eeb0(Holder60eeb0* a_holder)
{
    Node60eeb0* node = a_holder->ptr00;
    if (node != nullptr) {
        g_callback17c8270(node->ctx08);
        node->Destroyebae20();
        delete node;
    }
}
