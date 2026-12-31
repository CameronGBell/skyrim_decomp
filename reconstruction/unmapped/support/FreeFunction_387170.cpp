// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x387170 Function387170
// Adapted bodies: none
// Function387170, Node_387170, a_slot, a_arg1, a_arg2, a_arg3, node, temp: GUESS(low) STANDIN
#include "FreeFunction_387170.h"

// Ensures *a_slot holds a node and populates either it or a temporary node when field20 is set.
bool Function387170(Node_387170** a_slot, void* a_arg1, void* a_arg2, void* a_arg3)
{
    Node_387170* node = *a_slot;
    if (!node) {
        node = new Node_387170();
        *a_slot = node;
    }

    if (node->field20) {
        Node_387170* temp = new Node_387170();
        temp->Populate(a_arg1, a_arg2, a_arg3);
        delete temp;
    } else {
        node->Populate(a_arg1, a_arg2, a_arg3);
    }

    return true;
}
