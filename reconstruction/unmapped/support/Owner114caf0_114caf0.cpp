// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x114caf0 Owner114caf0::Function114caf0
// Adapted bodies: none.
// CI hash: 0x114caf0 ?Function114caf0@Owner114caf0@@QEAAXH@Z
#include "Owner114caf0_114caf0.h"

// Passes every node of the list whose key equals a_key to the callee, then clears flag109.
void Owner114caf0::Function114caf0(std::int32_t a_key)
{
    Node114caf0* node = head30;
    if (!node) {
        flag109 = 0;
        return;
    }
    do {
        Node114caf0* following = node->next;
        if (node->key50 == a_key) {
            Function1147d10(node);
        }
        node = following;
    } while (node);
    flag109 = 0;
}
